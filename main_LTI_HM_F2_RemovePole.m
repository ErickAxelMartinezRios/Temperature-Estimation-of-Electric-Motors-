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
k = 1;      % only for test 
% Simulation time
ti = 0;      % [s]
tf = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<tf);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<tf);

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
Ts = 2;       % [s] sampling period for Simulink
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
load("PSO_values2.mat")
%load("OptimizationFold1.mat")

%[fMin,idxMin] = min(fitnessBest);
%xIdx = x_best(idxMin,:);
xIdx = xIdx_opt(2,:);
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
R_SWST = xIdx(10);     % [K/W]
R_SYST = xIdx(11);     % [K/W]
R_SYSW = xIdx(12);     % [K/W]
R_PMA0 =  xIdx(13);      % [K/W]
aSTPM = xIdx(14);      % [K/W]
aSWPM = xIdx(15);      % [K/W]
bSTPM = xIdx(16);
bSWPM = xIdx(17);      % prob
ks1 = xIdx(18);
ks2 = xIdx(19);       % [1/A]
ks3 = xIdx(20);       % [min]
ks4 = xIdx(21);       % [min/A]
alphaCSY = xIdx(22);   % [1/K]

% Run simulation
simIn = Simulink.SimulationInput("LPTN_LTI"); %create object
out = sim(simIn); %run simulation, all results returned in "out"

%% State-space model
% Air convection resistances assign (change after)
R_SWPM1 = aSWPM;
R_STPM1 = aSTPM;
R_PMA1 = PMa;

sys.A = [-(1/R_SYSW)-(1/R_SYST), 1/R_SYSW, 1/R_SYST, 0;...
         1/R_SYSW, -(1/R_SYSW)-(1/R_SWST), 1/R_SWST, 1/R_SWPM1; ....
         1/R_SYST, 1/R_SWST, -(1/R_STPM1)-(1/R_SWST)-(1/R_SYST), 0; ....
         0, 0, 1/R_STPM1, -(1/R_SWPM1)];
sys.A(1,:) = sys.A(1,:)*(1/C_SY);
sys.A(2,:) = sys.A(2,:)*(1/C_SW);
sys.A(3,:) = sys.A(3,:)*(1/C_ST);
sys.A(4,:) = sys.A(4,:)*(1/C_PM);

sys.B = [1 0 0 0 1/R_CSY0 0 (-1/R_CSY0) 0 0 0;...
         0 1 0 0 0 0 0 0 (-1/R_SWPM1) 0;...
         0 0 1 0 0 0 0 (1/R_STPM1) 0 0;...
         0 0 0 1 0 (1/R_PMA1) 0 (-1/R_STPM1) (1/R_SWPM1) (-1/R_PMA1)];
sys.B(1,:) = sys.B(1,:)*(1/C_SY);
sys.B(2,:) = sys.B(2,:)*(1/C_SW);
sys.B(3,:) = sys.B(3,:)*(1/C_ST);
sys.B(4,:) = sys.B(4,:)*(1/C_PM);
sys.C = eye(4);
sys.D = zeros(4,10);
% [Tamb_i Twinding_initial Tamb_i Tmagnet_initial]
simIn = Simulink.SimulationInput("LPTN_4thOrderSS_LTI"); %create object
out = sim(simIn); %run simulation, all results returned in "out"

return
%%
C = [0,1,0,0;0,0,0,1];
D = [0,0,0,0,0,0,0,0,0,0;0,0,0,0,0,0,0,0,0,0];
linsys = ss(sys.A,sys.B,C,D);
linsys.InputName = {'P\_{SY}', 'P\_{SW}','P\_{ST}','P\_{PM}','Tc','Ta','TA1','TA2','TA3','TA4'};
linsys_d = c2d(linsys,2,'zoh');
%%
T_magnet = out.logsout{3}.Values.Data(:);
T_winding = out.logsout{7}.Values.Data(:);
P_PM = out.logsout{17}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{18}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{19}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{20}.Values.Data(1:length(T_magnet));
Ta = out.logsout{12}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
TA1 = out.logsout{13}.Values.Data(1:length(T_magnet));
TA2 = out.logsout{14}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{8}.Values.Data(1:length(T_magnet));
TA4 = out.logsout{9}.Values.Data(1:length(T_magnet));
x_train_1 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA1,TA2,TA3,TA4];
y_train_1 = [T_winding,T_magnet];
tData_1 = iddata(y_train_1,x_train_1,2);
compare(tData_1,linsys_d)
%% Best fitness
k = 3;      % only for test 
% Simulation time
ti = 0;      % [s]
tf = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<tf);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<tf);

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
Ts = 2;       % [s] sampling period for Simulink
Tstep = Ts/10;  % [s] sampling step solver
Fs = 1/Ts;      % [Hz] sampling time 
Tstop = Twinding.Time(end);     % [s] stop time

% Reference parameters
speedMax = 1300; % [rpm]
Imax_rms = 350;  % [A]
T0 = 40;                % [degC]
Twinding0 = 40;         % [degC]
simIn = Simulink.SimulationInput("LPTN_4thOrderSS_LTI"); %create object
out = sim(simIn); %run simulation, all results returned in "out"
T_magnet = out.logsout{3}.Values.Data(:);
T_winding = out.logsout{7}.Values.Data(:);
P_PM = out.logsout{17}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{18}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{19}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{20}.Values.Data(1:length(T_magnet));
Ta = out.logsout{12}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
T_magnet = out.logsout{3}.Values.Data(:);
T_winding = out.logsout{7}.Values.Data(:);
TA1 = out.logsout{13}.Values.Data(1:length(T_magnet));
TA2 = out.logsout{14}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{8}.Values.Data(1:length(T_magnet));
TA4 = out.logsout{9}.Values.Data(1:length(T_magnet));
x_train_2 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA1,TA2,TA3,TA4];
y_train_2 = [T_winding,T_magnet];
tData_2 = iddata(y_train_2,x_train_2,2);
x_training = [x_train_1;x_train_2];
y_training = [y_train_1;y_train_2];
%%
tData = iddata(y_training,x_training,2)
%%
opt = compareOptions('InitialCondition',[20;33;20;33]);
[y_p_t,fit_p_t,ic_t] = compare(tData, linsys_d);
subplot(3,1,1);
t = linspace(0, length(y_training), length(y_training));
t = 2*t;
plot(t,y_training(:,1),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,1),'LineWidth', 2.0)
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Temp Winding[°C]')
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,2);
plot(t,y_training(:,2),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,2),'LineWidth', 2.0)
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Temp Magnet [°C]')
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,3);
plot(t,y_training-y_p_t.y,'LineWidth', 2.0)
grid on
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Error [°C]')
xlabel('Time [s]')
legend('Winding','Magnet',Location='best')
mse_train = mean((y_training-y_p_t.y).^2)
rmse_train = sqrt(mean((y_training-y_p_t.y).^2))
MAE_train = mean(abs(y_training-y_p_t.y))
%%
ssOpt = ssestOptions(Focus="simulation",Display = "on");
ssOpt.N4Horizon = [15 0 26];
ssOpt.SearchOptions.MaxIterations = 10;
ssOpt.Regularization.Lambda = 1;
Order = 4;
linsys_d_2 = ssest(tData, Order, ...
   'Feedthrough',false, ...
   'Ts',2,...
   'DisturbanceModel','none','Form','canonical',...
   ssOpt)
%%
%{
ssOpt = ssestOptions(Focus="simulation",Display = "on");
ssOpt.SearchOptions.MaxIterations = 30;
ssOpt.SearchMethod = 'lm';
init_sys = idss(linsys_d);
linsys_d_r = ssest(tData,init_sys,ssOpt)
%}
%%
NumberOfUnits = 1; % determined by trial and error
Nonlin = [idSigmoidNetwork(NumberOfUnits,false,false),idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain]
%Nonlin = [idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idSigmoidNetwork(NumberOfUnits,false,false),idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain,idUnitGain]
HammersteinModel = idnlhw(linsys_d_2, Nonlin, [])
HammersteinModel.Ffree = false; % fix the denominator to its current value
nlhwopt = nlhwOptions('Display','on');
nlhwopt.SearchMethod = 'lm';
nlhwopt.SearchOptions.MaxIterations = 10;
nlhwopt.Normalize = true;
nlhwopt.display
nlhwopt.InitialCondition = 'zero';
nlhwopt.NormalizationOptions.ZScoreMethodType = 'std';
tic
HammersteinModel = nlhw(tData,HammersteinModel,nlhwopt)
toc
%%
HM = ss(HammersteinModel.LinearModel);
pole(HM);
pole(linsys_d_2)
eig(single(HM.A))
%%
[D,S] = xlsread('Hammerstein_FittingData_F2.xlsx');
DATA_HM =[];
for i=1:length(S)
    str = S{i,2};
    % Trim leading and trailing spaces
    trimmed_str = strtrim(str);
    clean_str = regexprep(trimmed_str, '[^\d.]', '');
    clean_str = str2double(clean_str);
    DATA_HM = [DATA_HM,clean_str];
end
iter = 1:1:length(DATA_HM(3:end));
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
figure
plot(iter,DATA_HM(3:end),'LineWidth', 2.0)
title('Loss Hammerstein Model');
ylabel('Loss')
xlabel('Iterations')
grid on 
%%
[y_p_t,fit_p_t,ic_t] = compare(tData, HammersteinModel);
subplot(3,1,1);
t = linspace(0, length(y_training), length(y_training));
t = 2*t;
plot(t,y_training(:,1),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,1),'LineWidth', 2.0)
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Temp Winding[°C]')
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,2);
plot(t,y_training(:,2),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,2),'LineWidth', 2.0)
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Temp Magnet [°C]')
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,3);
plot(t,y_training-y_p_t.y,'LineWidth', 2.0)
grid on
xline(t(length(t)/2),'--k','LineWidth', 2.0);
ylabel('Error [°C]')
xlabel('Time [s]')
legend('Winding','Magnet',Location='best')
mse_train = mean((y_training-y_p_t.y).^2)
rmse_train = sqrt(mean((y_training-y_p_t.y).^2))
MAE_train = mean(abs(y_training-y_p_t.y))

%% Best fitness
k = 2;      % only for test 
% Simulation time
ti = 0;      % [s]
tf = inf;      % [s]

cond1 = (ti<INT1.t{1,k}) & (INT1.t{1,k}<tf);
cond2 = (ti<INT2.t{1,k}) & (INT2.t{1,k}<tf);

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
Ts = 2;       % [s] sampling period for Simulink
Tstep = Ts/10;  % [s] sampling step solver
Fs = 1/Ts;      % [Hz] sampling time 
Tstop = Twinding.Time(end);     % [s] stop time

% Reference parameters
speedMax = 1300; % [rpm]
Imax_rms = 350;  % [A]
T0 = 40;                % [degC]
Twinding0 = 40;         % [degC]
simIn = Simulink.SimulationInput("LPTN_4thOrderSS_LTI"); %create object
out = sim(simIn); %run simulation, all results returned in "out"
T_magnet = out.logsout{3}.Values.Data(:);
T_winding = out.logsout{7}.Values.Data(:);
P_PM = out.logsout{17}.Values.Data(1:length(T_magnet));
P_ST = out.logsout{18}.Values.Data(1:length(T_magnet));
P_SW = out.logsout{19}.Values.Data(1:length(T_magnet));
P_SY = out.logsout{20}.Values.Data(1:length(T_magnet));
Ta = out.logsout{12}.Values.Data(:);
Tc = out.logsout{1}.Values.Data(:);
TA1 = out.logsout{13}.Values.Data(1:length(T_magnet));
TA2 = out.logsout{14}.Values.Data(1:length(T_magnet));
TA3 = out.logsout{8}.Values.Data(1:length(T_magnet));
TA4 = out.logsout{9}.Values.Data(1:length(T_magnet));
x_train_3 = [P_SY,P_SW,P_ST,P_PM,Tc,Ta,TA1,TA2,TA3,TA4];
y_train_3 = [T_winding,T_magnet];
tData_3 = iddata(y_train_3,x_train_3,2);
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d);
sgtitle('LPTN', 'fontweight', 'bold', 'fontsize', 12);
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,1),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,1),'LineWidth', 2.0)
ylabel({'Temperature'; 'Winding [°C]'})
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,2);
plot(t,y_train_3(:,2),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,2),'LineWidth', 2.0)
ylabel({'Temperature';'Magnet [°C]'})
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,3);
plot(t,y_train_3(:,1)-y_p_t.y(:,1),'Color',"#77AC30",'LineWidth', 2.0)
hold on 
plot(t,y_train_3(:,2)-y_p_t.y(:,2),'Color',"#7E2F8E",'LineWidth', 2.0)
grid on
ylabel('Error [°C]')
xlabel('Time [s]')
legend('Error Winding','Error Magnet',Location='best')
mse_train = mean((y_train_3-y_p_t.y).^2)
rmse_train = sqrt(mean((y_train_3-y_p_t.y).^2))
MAE_train = mean(abs(y_train_3-y_p_t.y))
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,HammersteinModel);
sgtitle('Hammerstein Model', 'fontweight', 'bold', 'fontsize', 12);
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,1),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,1),'LineWidth', 2.0)
ylabel({'Temperature';'Winding [°C]'})
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,2);
plot(t,y_train_3(:,2),'LineWidth', 2.0)
grid on
hold on
plot(t,y_p_t.y(:,2),'LineWidth', 2.0)
ylabel({'Temperature';'Magnet [°C]'})
xlabel('Time [s]')
legend('Measured','Estimated',Location='best')
subplot(3,1,3);
plot(t,y_train_3(:,1)-y_p_t.y(:,1),'Color',"#77AC30",'LineWidth', 2.0)
hold on
plot(t,y_train_3(:,2)-y_p_t.y(:,2),'Color',"#7E2F8E",'LineWidth', 2.0)
grid on
ylabel('Error [°C]')
xlabel('Time [s]')
legend('Error Winding','Error Magnet',Location='best')
mse_train = mean((y_train_3-y_p_t.y).^2)
rmse_train = sqrt(mean((y_train_3-y_p_t.y).^2))
MAE_train = mean(abs(y_train_3-y_p_t.y))
%%
save('HMM_RemovePole_F2.mat','HammersteinModel','tData_3',"linsys_d","linsys_d_2","y_train_3",'tData_2','tData_1')