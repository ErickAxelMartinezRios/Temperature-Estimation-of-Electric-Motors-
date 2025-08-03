% 1. Import data
clc 
clear
close all

filelist_txt = dir('*.txt');
filelist_xls = dir('T*.xlsx');

toff(1) = 367.8599;
toff(2) = -3.8575;
toff(3) = -5.7783;

fnInterp = @(x,y,xint)interp1(x(not(isnan(y))),y(not(isnan(y))),xint,'makima');
Ts = 0.1;    % [s] time sampling offset
            
for k = 1:length(filelist_txt)
    % Current and speed
    D1 = readtable(filelist_txt(k).name);
    time = D1.Time_s_;  
    Iq = -D1.CAN0_CtrlFbMsg_Id1_CurIqs_IqCurrent_ActualIqCurrent_Arms_;     % rms [A]
    Id = -D1.CAN0_CtrlFbMsg_Id1_CurIds_IdCurrent_ActualIdCurrent_Arms_;     % rms [A]
    
    INT1.t{1,k} = min(time):Ts:max(time);
    INT1.Iq{1,k} = fnInterp(time,Iq,INT1.t{1,k});   % rms [A]
    INT1.Id{1,k} = fnInterp(time,Id,INT1.t{1,k});   % rms [A]
    INT1.I{1,k} = sqrt(INT1.Id{1,k}.^2 + INT1.Iq{1,k}.^2);  % rms [A]

    % B. Temperatures
    D2 = readtable(filelist_xls(k).name);
    time = D2.Time_s_;
    Tin = D2.T_coolant_inlet__C_;
    Tout = D2.T_coolant_outlet__C_;
    Troom = D2.T_room__C_;
    Trot = D2.T_rotor_housing__C_;
    w = D2.Speed_RPM_;
    Tw1 = D2.T_winding_1__C_;
    Tw2 = D2.T_winding_2__C_;
    Tm = D2.Torque_Nm_;

    INT2.t{1,k} = min(time):Ts:max(time);
    INT2.Tin{1,k} = fnInterp(time,Tin,INT2.t{1,k});
    INT2.Tout{1,k}= fnInterp(time,Tout,INT2.t{1,k});
    INT2.Troom{1,k} = fnInterp(time,Troom,INT2.t{1,k});
    INT2.Trot{1,k} = fnInterp(time,Trot,INT2.t{1,k});
    INT2.w{1,k} = fnInterp(time,w,INT2.t{1,k});
    INT2.Tw1{1,k} = fnInterp(time,Tw1,INT2.t{1,k});
    INT2.Tw2{1,k} = fnInterp(time,Tw2,INT2.t{1,k});
    INT2.Tm{1,k} = fnInterp(time,Tm,INT2.t{1,k});

    INT2.t{1,k} = INT2.t{1,k}-toff(k);
    
    % cond2 = INT2.t<1e3;

    cond1 = INT1.t{1,k}<Inf;
    cond2 = INT2.t{1,k}<Inf;

    figure(k)
    sp(1) = subplot(211);
    yyaxis left
    hold on
    plot(INT2.t{1,k}(cond2),INT2.Tm{1,k}(cond2),'-k')
    ylabel('Torque [Nm]')
    xlabel('Time [s]')
    hold on
    yyaxis right
    plot(INT2.t{1,k}(cond2),INT2.w{1,k}(cond2),'-k')
    ylabel('Angular speed [r/min]')
    
    sp(2) = subplot(212);
    plot(INT2.t{1,k}(cond2),INT2.Tin{1,k}(cond2),'DisplayName','in')
    hold on
    plot(INT2.t{1,k}(cond2),INT2.Tout{1,k}(cond2),'DisplayName','out')
    plot(INT2.t{1,k}(cond2),INT2.Troom{1,k}(cond2),'DisplayName','room')
    plot(INT2.t{1,k}(cond2),INT2.Trot{1,k}(cond2),'DisplayName','rot')
    plot(INT2.t{1,k}(cond2),INT2.Tw1{1,k}(cond2),'DisplayName','w1')
    plot(INT2.t{1,k}(cond2),INT2.Tw2{1,k}(cond2),'DisplayName','w2')
    ylabel('Temperature [degC]')
    xlabel('Time [s]')
    legend('Location','east')

    linkaxes(sp,'x');
    xlim([min(INT2.t{1,k}(cond2)),max(INT2.t{1,k}(cond2))])
    sgtitle(filelist_txt(k).name,'interpreter','none')
end

%% Best fitness
Ts = 2;       % [s] sampling period for Simulink

k = 1;      % only for test 
% Simulation time
ti = 0;      % [s]
TF = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<TF);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<TF);

% Time series data conversion
time1 = INT1.t{1,k}(cond1)-ti;
time2 = INT2.t{1,k}(cond2)-ti;
Twinding = timeseries(INT2.Tw1{1,k}(cond2),time2);   % [°C]
Tmagnet = timeseries(INT2.Trot{1,k}(cond2),time2)+5; % [°C]
Tinlet = timeseries(INT2.Tin{1,k}(cond2),time2);     % [°C]
Tambient = timeseries(INT2.Troom{1,k}(cond2),time2); % [°C]
Speed = timeseries(INT2.w{1,k}(cond2),time2);        % [rpm]
Torque = timeseries(INT2.Tm{1,k}(cond2),time2);      % [Nm]
% --- Temperatures
Twinding_initial = Twinding.Data(1);     % [°C]
Tmagnet_initial = Tmagnet.Data(1); % Initial temperature [deg C]
Tamb_i = Tambient.Data(1); 
% Current
Irms = timeseries(INT1.I{1,k}(cond1),time1);   % rms [A]

%B. Initialization

Tstep = Ts/10;  % [s] sampling step solver
Fs = 1/Ts;      % [Hz] sampling time 
Tstop = Twinding.Time(end);     % [s] stop time

% Reference parameters
speedMax = 1300; % [rpm]
Imax_rms = 350;  % [A]
T0 = 40;                % [degC]
Twinding0 = 40;         % [degC]

% Initial values
% load('Data\LPTN\Optimization_22pars_6.mat')

%load("OptimizationFold1.mat")
%load("OptimizationFold2X.mat")

%load("Fold2_32.mat")
%[fMin,idxMin] = min(fitnessBest);
%xIdx = x_best(idxMin,:);

load("PSO_values2.mat")
xIdx = xIdx_opt(2,:);


%xIdx = xIdx_opt(2,:);
% Assign parameters
C_PM = xIdx(1);     % [J/K]
C_ST = xIdx(2);     % [J/K]
C_SW = xIdx(3);     % [J/k]
C_SY = xIdx(4);     % [J/k]
PMa = xIdx(5);        % [K/W]
PMb = xIdx(6);
R_CSY0 = xIdx(7);      % [K/W]
R_STPM0 = xIdx(8);     % [K/W]
R_SWPM0 = xIdx(9);    % [K/W]
R_SWST = xIdx(10);     % [K/W] &
R_SYST = xIdx(11);     % [K/W] &
R_SYSW = xIdx(12);     % [K/W] & 
R_PMA0 =  xIdx(13);      % [K/W]
aSTPM = xIdx(14);      % [K/W] &
aSWPM = xIdx(15);      % [K/W] %
bSTPM = xIdx(16);
bSWPM = xIdx(17);      % prob
ks1 = xIdx(18);
ks2 = xIdx(19);       % [1/A]
ks3 = xIdx(20);       % [min]
ks4 = xIdx(21);       % [min/A]
alphaCSY = xIdx(22);   % [1/K]

% Run simulation
%simIn = Simulink.SimulationInput("LPTN_LTI"); %create object
%out = sim(simIn); %run simulation, all results returned in "out"

%%State-space model
% Air convection resistances assign (change after)
R_SWPM1 = aSWPM;
R_STPM1 = aSTPM;
R_PMA1 = PMa;

sys.A = [-(1/R_SYSW)-(1/R_SYST)-(1/R_CSY0), 1/R_SYSW, 1/R_SYST, 0;...
         1/R_SYSW, -(1/R_SYSW)-(1/R_SWST), 1/R_SWST, 1/R_SWPM1; ....
         1/R_SYST, 1/R_SWST, -(1/R_STPM1)-(1/R_SWST)-(1/R_SYST), 0; ....
         0, 0, 1/R_STPM1, -(1/R_PMA1+1/R_SWPM1)];
sys.A(1,:) = sys.A(1,:)*(1/C_SY);
sys.A(2,:) = sys.A(2,:)*(1/C_SW);
sys.A(3,:) = sys.A(3,:)*(1/C_ST);
sys.A(4,:) = sys.A(4,:)*(1/C_PM);

sys.B = [1 0 0 0 1/R_CSY0 0 0 0;...
         0 1 0 0 0 0 0 (-1/R_SWPM1);...
         0 0 1 0 0 0 (1/R_STPM1) 0;...
         0 0 0 1 0 1/R_PMA1 (-1/R_STPM1) (1/R_SWPM1)];
sys.B(1,:) = sys.B(1,:)*(1/C_SY);
sys.B(2,:) = sys.B(2,:)*(1/C_SW);
sys.B(3,:) = sys.B(3,:)*(1/C_ST);
sys.B(4,:) = sys.B(4,:)*(1/C_PM);
sys.C = eye(4);
sys.D = zeros(4,8);

simIn = Simulink.SimulationInput("LPTN_NEW_SS"); %create object
out = sim(simIn); %run simulation, all results returned in "out"

return
%%
C = [0,1,0,0;0,0,0,1];
D = [0,0,0,0,0,0,0,0;0,0,0,0,0,0,0,0];
linsys = ss(sys.A,sys.B,C,D);
linsys.InputName = {'P\_{SY}', 'P\_{SW}','P\_{ST}','P\_{PM}','Tc','Ta','TA2','TA3'};
linsys_d = c2d(linsys,Ts,'zoh');
%%
A_k = eye(4)+ Ts*sys.A;
B_k = Ts*sys.B; % Ts = 1
linsys_d = ss(A_k,B_k,C,D,Ts)
pole(linsys_d)
cond(linsys_d.A)
%%
TF_linsys_d = tf(linsys_d)
%%
TF_SS_linsys_d = ss(TF_linsys_d)
cond(TF_SS_linsys_d.A)
eig(single(TF_SS_linsys_d.A))
%%
%
T_magnet = out.logsout{4}.Values.Data(:);
T_winding = out.logsout{8}.Values.Data(:);
P_PM = out.logsout{15}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{16}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{17}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{18}.Values.Data(1:length(T_magnet));
Ta = out.logsout{2}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
TA2 = out.logsout{11}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{12}.Values.Data(1:length(T_magnet));
x_train_1 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA2,TA3];
y_train_1 = [T_winding,T_magnet];
tData_1 = iddata(y_train_1,x_train_1,Ts);
compare(tData_1,linsys_d)
%% Best fitness
k = 3;      % only for test 
% Simulation time
ti = 0;      % [s]
TF = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<TF);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<TF);

% Time series data conversion
time1 = INT1.t{1,k}(cond1)-ti;
time2 = INT2.t{1,k}(cond2)-ti;
Twinding = timeseries(INT2.Tw1{1,k}(cond2),time2);   % [°C]
Tmagnet = timeseries(INT2.Trot{1,k}(cond2),time2)+5; % [°C]
Tinlet = timeseries(INT2.Tin{1,k}(cond2),time2);     % [°C]
Tambient = timeseries(INT2.Troom{1,k}(cond2),time2); % [°C]
Speed = timeseries(INT2.w{1,k}(cond2),time2);        % [rpm]
Torque = timeseries(INT2.Tm{1,k}(cond2),time2);      % [Nm]
% --- Temperatures
Twinding_initial = Twinding.Data(1);     % [°C]
Tmagnet_initial = Tmagnet.Data(1); % Initial temperature [deg C]
Tamb_i = Tambient.Data(1); 
% Current
Irms = timeseries(INT1.I{1,k}(cond1),time1);   % rms [A]

%B. Initialization
     % [s] sampling period for Simulink
Tstep = Ts/10;  % [s] sampling step solver
Fs = 1/Ts;      % [Hz] sampling time 
Tstop = Twinding.Time(end);     % [s] stop time

% Reference parameters
speedMax = 1300; % [rpm]
Imax_rms = 350;  % [A]
T0 = 40;                % [degC]
Twinding0 = 40;         % [degC]
simIn = Simulink.SimulationInput("LPTN_NEW_SS"); %create object
out = sim(simIn); %run simulation, all results returned in "out"
T_magnet = out.logsout{4}.Values.Data(:);
T_winding = out.logsout{8}.Values.Data(:);
P_PM = out.logsout{15}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{16}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{17}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{18}.Values.Data(1:length(T_magnet));
Ta = out.logsout{2}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
TA2 = out.logsout{11}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{12}.Values.Data(1:length(T_magnet));
x_train_2 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA2,TA3];
y_train_2 = [T_winding,T_magnet];
tData_2 = iddata(y_train_2,x_train_2,Ts);
x_training = [x_train_1;x_train_2];
y_training = [y_train_1;y_train_2];
tData = iddata(y_training,x_training,Ts)
%%
opt = compareOptions('InitialCondition',[20;33;20;33]);
[y_p_t,fit_p_t,ic_t] = compare(tData, linsys_d);
mse_train = mean((y_training-y_p_t.y).^2)
rmse_train = sqrt(mean((y_training-y_p_t.y).^2))
MAE_train = mean(abs(y_training-y_p_t.y))
%%
NumberOfUnits = 1; % determined by trial and error
%Nonlin = [idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain]
Nonlin = [idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idUnitGain,idUnitGain,idUnitGain,idUnitGain]
HammersteinModel = idnlhw(linsys_d, Nonlin, [])
HammersteinModel.Ffree = false; % fix the denominator to its current value
%HammersteinModel.Bfree = logical([1 1 1 1 0 0 0 0;1 1 1 1 0 0 0 0]);
nlhwopt = nlhwOptions('Display','on');
nlhwopt.SearchMethod = 'lm';
nlhwopt.SearchOptions.MaxIterations = 100;
nlhwopt.Normalize = true;
nlhwopt.display
nlhwopt.InitialCondition = 'zero';
nlhwopt.NormalizationOptions.ZScoreMethodType = 'std';
tic
HammersteinModel = nlhw(tData,HammersteinModel,nlhwopt)
ttime_HM = toc
%linsys_r_c = d2c(linsys_d_r)
%%
%NumberOfUnits = 2; % determined by trial and error
%NonlinearFcn = idNeuralNetwork(1,"relu");
NonlinearFcn = idSigmoidNetwork(1,true,true);
nlarxopt = nlarxOptions(Focus="simulation");
nlarxopt.SearchMethod = 'lm';
nlarxopt.SearchOptions.MaxIterations = 15;
nlarxopt.Display = 'on';
nlarxopt.Normalize = true;
SigmoidNet = idnlarx(linsys_d,NonlinearFcn)
SigmoidNet.OutputFcn(1,1).LinearFcn.Free = logical([1,1,1,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0])
SigmoidNet.OutputFcn(2,1).LinearFcn.Free = logical([1,1,1,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0])
tic
SigmoidNet = nlarx(tData,SigmoidNet,nlarxopt)
ttime_NLARX = toc

%%
[D,S] = xlsread('HM_F2_Fitting.xlsx');
DATA_HM =[];
for i=1:length(S)
    str = S{i,2};
    % Trim leading and trailing spaces
    trimmed_str = strtrim(str);
    clean_str = regexprep(trimmed_str, '[^\d.]', '');
    clean_str = str2double(clean_str);
    DATA_HM = [DATA_HM,clean_str];
end
iter = 1:1:length(DATA_HM(2:end));
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttexTFontsize',8)
set(0,'defaultlinemarkersize',3)
figure
plot(iter,DATA_HM(2:end),'LineWidth', 2.0)
title('Loss Hammerstein Model');
ylabel('Loss')
xlabel('Iterations')
grid on 
%%
DATA_nlarx_pre = [0.00479167,0.00430508,0.00292471,0.00143467,0.00111745,0.000855879,0.00075726,0.000691175,0.000662376,0.00066051,...
    0.000641862,0.000641757,0.000632704,0.000628575,0.000616562];
DATA_nlarx_sim = [0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325,0.957325];
iter = 1:1:length(DATA_nlarx_pre);
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
figure
plot(iter,DATA_nlarx_pre,'LineWidth', 2.0)
title('Loss NLARX Model');
ylabel('Loss')
xlabel('Iterations')
grid on 
%%
[y_p_t,fit_p_t,ic_t] = compare(tData,HammersteinModel);
mse_train = mean((y_training-y_p_t.y).^2)
rmse_train = sqrt(mean((y_training-y_p_t.y).^2))
MAE_train = mean(abs(y_training-y_p_t.y))
variance_y_true = sqrt(mean((y_training - mean(y_training)).^2))
NRMSE = rmse_train./variance_y_true 
%%
[y_p_t,fit_p_t,ic_t] = compare(tData,SigmoidNet);
mse_train = mean((y_training-y_p_t.y).^2)
rmse_train = sqrt(mean((y_training-y_p_t.y).^2))
MAE_train = mean(abs(y_training-y_p_t.y))
variance_y_true = sqrt(mean((y_training - mean(y_training)).^2))
NRMSE = rmse_train./variance_y_true 
%% Best fitness
k = 2;      % only for test 
% Simulation time
ti = 0;      % [s]
TF = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<TF);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<TF);

% Time series data conversion
time1 = INT1.t{1,k}(cond1)-ti;
time2 = INT2.t{1,k}(cond2)-ti;
Twinding = timeseries(INT2.Tw1{1,k}(cond2),time2);   % [°C]
Tmagnet = timeseries(INT2.Trot{1,k}(cond2),time2)+5; % [°C]
Tinlet = timeseries(INT2.Tin{1,k}(cond2),time2);     % [°C]
Tambient = timeseries(INT2.Troom{1,k}(cond2),time2); % [°C]
Speed = timeseries(INT2.w{1,k}(cond2),time2);        % [rpm]
Torque = timeseries(INT2.Tm{1,k}(cond2),time2);      % [Nm]
% --- Temperatures
Twinding_initial = Twinding.Data(1);     % [°C]
Tmagnet_initial = Tmagnet.Data(1); % Initial temperature [deg C]
Tamb_i = Tambient.Data(1); 
% Current
Irms = timeseries(INT1.I{1,k}(cond1),time1);   % rms [A]

%B. Initialization
      % [s] sampling period for Simulink
Tstep = Ts/10;  % [s] sampling step solver
Fs = 1/Ts;      % [Hz] sampling time 
Tstop = Twinding.Time(end);     % [s] stop time

% Reference parameters
speedMax = 1300; % [rpm]
Imax_rms = 350;  % [A]
T0 = 40;                % [degC]
Twinding0 = 40;         % [degC]
simIn = Simulink.SimulationInput("LPTN_NEW_SS"); %create object
out = sim(simIn); %run simulation, all results returned in "out"
T_magnet = out.logsout{4}.Values.Data(:);
T_winding = out.logsout{8}.Values.Data(:);
P_PM = out.logsout{15}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{16}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{17}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{18}.Values.Data(1:length(T_magnet));
Ta = out.logsout{2}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
TA2 = out.logsout{11}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{12}.Values.Data(1:length(T_magnet));
x_train_3 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA2,TA3];
y_train_3 = [T_winding,T_magnet];
tData_3 = iddata(y_train_3,x_train_3,Ts);
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d);
mse_train = mean((y_train_3-y_p_t.y).^2)
rmse_train = sqrt(mean((y_train_3-y_p_t.y).^2))
MAE_train = mean(abs(y_train_3-y_p_t.y))
variance_y_true = sqrt(mean((y_train_3 - mean(y_train_3)).^2))
NRMSE = rmse_train./variance_y_true 
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,HammersteinModel);
mse_train = mean((y_train_3-y_p_t.y).^2)
rmse_train = sqrt(mean((y_train_3-y_p_t.y).^2))
MAE_train = mean(abs(y_train_3-y_p_t.y))
variance_y_true = sqrt(mean((y_train_3 - mean(y_train_3)).^2))
NRMSE = rmse_train./variance_y_true 
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,SigmoidNet);
mse_train = mean((y_train_3-y_p_t.y).^2)
rmse_train = sqrt(mean((y_train_3-y_p_t.y).^2))
MAE_train = mean(abs(y_train_3-y_p_t.y))
variance_y_true = sqrt(mean((y_train_3 - mean(y_train_3)).^2))
NRMSE = rmse_train./variance_y_true 
%%
HM = ss(HammersteinModel.LinearModel);
cond(HM.A)
eig(single(HM.A))
eig(HM.A)
%%
[HM,g] = balreal(HM);
cond(HM.A)
eig(HM.A)
%%
disp(1)
fprintf('%.15f\n', sort(eig(HM.A)));
%%
disp(2)
fprintf('%.7f\n', sort(eig(single(HM.A))));
%%
abs(sort(eig(single(HM.A))) - sort(eig(HM.A)))/sort(eig(HM.A))
%%
LM = idss(HammersteinModel.LinearModel);
[y_p_t,fit_p_t,ic_t] = compare(tData_3,HammersteinModel);
LM = balreal(LM);
A = single(LM.A);
B = single(LM.B);
C = single(LM.C);
D = single(LM.D);
% x_0 = ic_t{2}; uncomment this in case of using the initial conditions set
% my compare function
x_0 = [0,0,0,0,0,0,0,0]'; % set initial conditions to zero 
%Load Hammerstein nonlinear component parameters 
INL_1 = HammersteinModel.InputNonlinearity(1).NonlinearFcn.Parameters;
PD1 = INL_1.InputProjection*INL_1.Dilation;
T1= INL_1.Translation;
OC1 = INL_1.OutputCoefficient;
INL_2 = HammersteinModel.InputNonlinearity(2).NonlinearFcn.Parameters;
PD2 = INL_2.InputProjection*INL_2.Dilation;
T2= INL_2.Translation;
OC2 = INL_2.OutputCoefficient;
INL_3 = HammersteinModel.InputNonlinearity(3).NonlinearFcn.Parameters;
PD3 = INL_3.InputProjection*INL_3.Dilation;
T3= INL_3.Translation;
OC3 = INL_3.OutputCoefficient;
INL_4 = HammersteinModel.InputNonlinearity(4).NonlinearFcn.Parameters;
PD4 = INL_4.InputProjection*INL_4.Dilation;
T4= INL_4.Translation;
OC4 = INL_4.OutputCoefficient;
%norm_input = HammersteinModel.Normalization.InputCenter;
norm_input = HammersteinModel.Normalization.InputCenter;
%% Loop to test the Hammerstein Model in the Matlab script
dataT = tData_3; %% Select profile to simulate the response of the Hammerstein Model (data objects (tData_1,tData_2,tData_3))
x = x_0;
y_out_bal = zeros(2, length(dataT.u));
for i=1:length(dataT.u)
    dataT.u(i,:) = dataT.u(i,:)-norm_input;
    z1 = dataT.u(i,1)*PD1+T1;
    u1 = OC1*1/(exp(-z1)+1);
   
    z2 = dataT.u(i,2)*PD2+T2;
    u2 = OC2*1/(exp(-z2)+1);
    z3 = dataT.u(i,3)*PD3+T3;
    u3 = OC3*1/(exp(-z3)+1);
    z4 = dataT.u(i,4)*PD4+T4;
    u4 = OC4*1/(exp(-z4)+1);
    
    u = [u1,u2,u3,u4,dataT.u(i,5:end)];
    if i == 1
        x = B*u';
        disp(x)
    end
    x_k = A*x + B*u';
    y = C*x_k+D*u';
    y_out_bal(:,i) = y;
    x = x_k;
end
plot(y_out_bal(1,:))
hold on 
plot(y_out_bal(2,:))
hold on 
plot(dataT.y)
legend('Winding','Magnet','Winding Measured','Magnet Measured')
%%
LM = idss(HammersteinModel.LinearModel);
A = LM.A;
B = LM.B;
C = LM.C;
D = LM.D;
% x_0 = ic_t{2}; uncomment this in case of using the initial conditions set
% my compare function
x_0 = [0,0,0,0,0,0,0,0]'; % set initial conditions to zero 
%Load Hammerstein nonlinear component parameters 
INL_1 = HammersteinModel.InputNonlinearity(1).NonlinearFcn.Parameters;
PD1 = INL_1.InputProjection*INL_1.Dilation;
T1= INL_1.Translation;
OC1 = INL_1.OutputCoefficient;
INL_2 = HammersteinModel.InputNonlinearity(2).NonlinearFcn.Parameters;
PD2 = INL_2.InputProjection*INL_2.Dilation;
T2= INL_2.Translation;
OC2 = INL_2.OutputCoefficient;
INL_3 = HammersteinModel.InputNonlinearity(3).NonlinearFcn.Parameters;
PD3 = INL_3.InputProjection*INL_3.Dilation;
T3= INL_3.Translation;
OC3 = INL_3.OutputCoefficient;
INL_4 = HammersteinModel.InputNonlinearity(4).NonlinearFcn.Parameters;
PD4 = INL_4.InputProjection*INL_4.Dilation;
T4= INL_4.Translation;
OC4 = INL_4.OutputCoefficient;
%norm_input = HammersteinModel.Normalization.InputCenter;
norm_input = HammersteinModel.Normalization.InputCenter;
%% Loop to test the Hammerstein Model in the Matlab script
dataT = tData_3; %% Select profile to simulate the response of the Hammerstein Model (data objects (tData_1,tData_2,tData_3))
x = x_0;
disp(x)
y_out_dob = zeros(2, length(dataT.u));
for i=1:length(dataT.u)
    dataT.u(i,:) = dataT.u(i,:)-norm_input;
    z1 = dataT.u(i,1)*PD1+T1;
    u1 = OC1*1/(exp(-z1)+1);
   
    z2 = dataT.u(i,2)*PD2+T2;
    u2 = OC2*1/(exp(-z2)+1);
    z3 = dataT.u(i,3)*PD3+T3;
    u3 = OC3*1/(exp(-z3)+1);
    z4 = dataT.u(i,4)*PD4+T4;
    u4 = OC4*1/(exp(-z4)+1);
    
    u = [u1,u2,u3,u4,dataT.u(i,5:end)];
    if i == 1
        x = B*u';
        disp(x)
    end
    x_k = A*x + B*u';
    y = C*x_k+D*u';
    y_out_dob(:,i) = y;
    x = x_k;
end
plot(y_out_dob(1,:))
hold on 
plot(y_out_dob(2,:))
hold on 
plot(dataT.y)
legend('Winding','Magnet','Winding Measured','Magnet Measured')
%%
LM = idss(HammersteinModel.LinearModel);
A = single(LM.A);
B = single(LM.B);
C = single(LM.C);
D = single(LM.D);
% x_0 = ic_t{2}; uncomment this in case of using the initial conditions set
% my compare function
x_0 = [0,0,0,0,0,0,0,0]'; % set initial conditions to zero 
%Load Hammerstein nonlinear component parameters 
INL_1 = HammersteinModel.InputNonlinearity(1).NonlinearFcn.Parameters;
PD1 = INL_1.InputProjection*INL_1.Dilation;
T1= INL_1.Translation;
OC1 = INL_1.OutputCoefficient;
INL_2 = HammersteinModel.InputNonlinearity(2).NonlinearFcn.Parameters;
PD2 = INL_2.InputProjection*INL_2.Dilation;
T2= INL_2.Translation;
OC2 = INL_2.OutputCoefficient;
INL_3 = HammersteinModel.InputNonlinearity(3).NonlinearFcn.Parameters;
PD3 = INL_3.InputProjection*INL_3.Dilation;
T3= INL_3.Translation;
OC3 = INL_3.OutputCoefficient;
INL_4 = HammersteinModel.InputNonlinearity(4).NonlinearFcn.Parameters;
PD4 = INL_4.InputProjection*INL_4.Dilation;
T4= INL_4.Translation;
OC4 = INL_4.OutputCoefficient;
%norm_input = HammersteinModel.Normalization.InputCenter;
norm_input = HammersteinModel.Normalization.InputCenter;
%% Loop to test the Hammerstein Model in the Matlab script
dataT = tData_3; %% Select profile to simulate the response of the Hammerstein Model (data objects (tData_1,tData_2,tData_3))
x = x_0;
disp(x)
y_out_sin = zeros(2, length(dataT.u));
for i=1:length(dataT.u)
    dataT.u(i,:) = dataT.u(i,:)-norm_input;
    z1 = dataT.u(i,1)*PD1+T1;
    u1 = OC1*1/(exp(-z1)+1);
   
    z2 = dataT.u(i,2)*PD2+T2;
    u2 = OC2*1/(exp(-z2)+1);
    z3 = dataT.u(i,3)*PD3+T3;
    u3 = OC3*1/(exp(-z3)+1);
    z4 = dataT.u(i,4)*PD4+T4;
    u4 = OC4*1/(exp(-z4)+1);
    
    u = [u1,u2,u3,u4,dataT.u(i,5:end)];
    if i == 1
        x = B*u';
        disp(x)
    end
    x_k = A*x + B*u';
    y = C*x_k+D*u';
    y_out_sin(:,i) = y;
    x = x_k;
end
plot(y_out_sin(1,:))
hold on 
plot(y_out_sin(2,:))
hold on 
plot(dataT.y)
legend('Winding','Magnet','Winding Measured','Magnet Measured')
%%

%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t(10:end);
plot(t,y_train_3(10:end,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_sin(1,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,2);
plot(t,y_train_3(10:end,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_sin(2,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,3);
plot(t,y_train_3(10:end,1)-y_out_sin(1,10:end)','LineWidth', 1.0)
grid on 
hold on 
plot(t,y_train_3(10:end,2)-y_out_sin(2,10:end)','LineWidth', 1.0)
ylabel({'Error [$^\circ\mathrm{C}$]'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')
legend('Winding','Magnet',Location='northwest',Interpreter='latex')
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t(10:end);
plot(t,y_train_3(10:end,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_dob(1,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,2);
plot(t,y_train_3(10:end,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_dob(2,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,3);
plot(t,y_train_3(10:end,1)-y_out_dob(1,10:end)','LineWidth', 1.0)
grid on 
hold on 
plot(t,y_train_3(10:end,2)-y_out_dob(2,10:end)','LineWidth', 1.0)
ylabel({'Error [$^\circ\mathrm{C}$]'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')
legend('Winding','Magnet',Location='northwest',Interpreter='latex')
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t(10:end);
plot(t,y_train_3(10:end,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_bal(1,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,2);
plot(t,y_train_3(10:end,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_out_bal(2,10:end),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,3);
plot(t,y_train_3(10:end,1)-y_out_bal(1,10:end)','LineWidth', 1.0)
grid on 
hold on 
plot(t,y_train_3(10:end,2)-y_out_bal(2,10:end)','LineWidth', 1.0)
ylabel({'Error [$^\circ\mathrm{C}$]'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')
legend('Winding','Magnet',Location='northwest',Interpreter='latex')




%%
save('HM_NLARX_NEW_SS_F2_T4S.mat','HammersteinModel','SigmoidNet','tData_3','tData_2','tData_1',"linsys_d","y_train_3",'ttime_HM','ttime_NLARX','DATA_nlarx_sim','DATA_nlarx_pre','DATA_HM')

