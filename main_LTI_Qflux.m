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
load("OptimizationFold2.mat")
% load("OptimizationHalfCycle.mat")

[fMin,idxMin] = min(fitnessBest);
xIdx = x_best(idxMin,:);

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
simIn = Simulink.SimulationInput("LPTN_4thOrder_LTI_Q"); %create object
out = sim(simIn); %run simulation, all results returned in "out"

%% State-space model - Auxiliar temperatures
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

simIn = Simulink.SimulationInput("LPTN_4thOrderSS_LTI"); %create object
out = sim(simIn); %run simulation, all results returned in "out"

%% State-space model - Power sources
% Air convection resistances assign (change after)
R_SWPM1 = aSWPM;
R_STPM1 = aSTPM;
R_PMA1 = PMa;

sys.A = [-(1/R_SYSW)-(1/R_SYST), 1/R_SYSW, 1/R_SYST, 0;...
         1/R_SYSW, -(1/R_SYSW)-(1/R_SWST), 1/R_SWST, 0; ....
         1/R_SYST, 1/R_SWST, -(1/R_SWST)-(1/R_SYST), 0; ....
         0, 0, 0, 0];
sys.A(1,:) = sys.A(1,:)*(1/C_SY);
sys.A(2,:) = sys.A(2,:)*(1/C_SW);
sys.A(3,:) = sys.A(3,:)*(1/C_ST);
sys.A(4,:) = sys.A(4,:)*(1/C_PM);

sys.B = [1 0 0 0 1 0 0 0;...
         0 1 0 0 0 1 0 0;...
         0 0 1 0 0 0 -1 0;...
         0 0 0 1 0 -1 1 1];
sys.B(1,:) = sys.B(1,:)*(1/C_SY);
sys.B(2,:) = sys.B(2,:)*(1/C_SW);
sys.B(3,:) = sys.B(3,:)*(1/C_ST);
sys.B(4,:) = sys.B(4,:)*(1/C_PM);
sys.C = eye(4);
sys.D = zeros(4,8);

simIn = Simulink.SimulationInput("LPTN_4thOrderSS_LTI_Qsource"); %create object
out = sim(simIn); %run simulation, all results returned in "out"
return
%% Plot convergence
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)

stop_it = 50;
xIdx_opt = zeros(3,22);
% load("OptimizationFold2.mat")
figure
hold on

for idx = 1:1:3
load(['OptimizationFold' int2str(idx) '.mat'])

cond = fitnessBest<fitnessBest(1);
    for jdx=2:length(fitnessBest)
        fitnessBest_prev = fitnessBest(jdx-1);
        if (fitnessBest(jdx) < fitnessBest_prev)
            fitnessBest(jdx) = fitnessBest(jdx);
        else
            fitnessBest(jdx) = fitnessBest_prev;
        end
        % Save optimal value from the stop iteration
        if jdx==stop_it
            [idRow,~] = find(fitnessBest == fitnessBest(stop_it));
            xIdx = x_best(idRow(1),:);
            % [fMin,idxMin] = min(fitnessBest);
            % xIdx = x_best(idxMin,:);
            xIdx_opt(idx,:) = xIdx;
            fprintf('Fitnees Fold %d: %6.3f \n',idx,fitnessBest(jdx))
        end
    end
plot(fitnessBest,'o-')
end

grid on
xlabel('iteration')
ylabel('Cost function $J(\mathbf{p})$ [$^\circ C^2$]',Interpreter='latex')
legend('Fold 1','Fold 2 ','Fold 3',Interpreter='latex')
xlim([0 stop_it])

saveEPS(3.25,3.25*0.75,'PSO_convergence')
save('PSO_values.mat','xIdx_opt')
%%

figure
hold on

for idx = 1:1:3
load(['OptimizationFold' int2str(idx) '.mat'])

    for jdx=2:length(fitnessBest)
        fitnessBest_prev = fitnessBest(jdx-1);
        if (fitnessBest(jdx) < fitnessBest_prev)
            fitnessBest(jdx) = fitnessBest(jdx);
        else
            fitnessBest(jdx) = fitnessBest_prev;
        end
        % Save optimal value from the stop iteration
        if jdx==stop_it
            [idRow,~] = find(fitnessBest(jdx));
            xIdx = x_best(idRow,:);
            % [fMin,idxMin] = min(fitnessBest);
            % xIdx = x_best(idxMin,:);
            xIdx_opt(idx,:) = xIdx;
            fprintf('Fitnees Fold %d: %6.3f \n',idx,fitnessBest(jdx))
        end
    end
plot(diff(fitnessBest),'o-')
end

grid on
xlabel('iteration')
ylabel('Diff Cost function $J(\mathbf{p})$ [$^\circ C^2$]',Interpreter='latex')
legend('Fold 1','Fold 2 ','Fold 3',Interpreter='latex')
% xlim([0 100])