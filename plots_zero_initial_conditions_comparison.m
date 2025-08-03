%%
load("data_nlarx_F2.mat")
%%
load("HMM_F2.MAT")
%%
opt = compareOptions('InitialCondition','z');
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d,HammersteinModel,SigmoidNet,opt)
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
subplot(2,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,1),'LineWidth', 1.0)
hold on
plot(t,y_p_t{2}.y(:,1),'LineWidth', 1.0)
hold on
plot(t,y_p_t{3}.y(:,1),'LineWidth', 1.0)
legend('Measured','LPTN','HM','NLARX',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding $[^\circ \rm{C}]$'},Interpreter='latex')
subplot(2,1,2)
plot(t,y_train_3(:,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,2),'LineWidth', 1.0)
hold on
plot(t,y_p_t{2}.y(:,2),'LineWidth', 1.0)
hold on
plot(t,y_p_t{3}.y(:,2),'LineWidth', 1.0)
legend('Measured','LPTN','HM','NLARX',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet $[^\circ \rm{C}]$'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')