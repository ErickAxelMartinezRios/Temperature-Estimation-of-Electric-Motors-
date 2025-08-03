load("HM_NLARX_NEW_SS_F1.mat")
loss_f1 = DATA_HM;
time1 = ttime_HM; 
load("HM_NLARX_NEW_SS_F2.mat")
loss_f2 = DATA_HM;
time2 = ttime_HM; 
load("HM_NLARX_NEW_SS_F3.mat")
loss_f3 = DATA_HM;
time3 = ttime_HM; 
%% Mean of execution Time
mean([time1,time2,time3])
std([time1,time2,time3])
%% Plots for Loss
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
iter = 1:1:length(DATA_HM(1:end));
plot(iter,loss_f1(2:end),'o-','LineWidth', 1.0)
hold on
plot(iter,loss_f2(2:end),'o-','LineWidth', 1.0)
hold on 
plot(iter,loss_f3(1:end),'o-','LineWidth', 1.0)
legend('Fold 1','Fold 2','Fold 3',Location='best',Interpreter='latex');
ylabel('MSE $[^\circ \rm{C}^2]$',Interpreter='latex')
xlabel('Iterations',Interpreter='latex')
grid on
saveEPS(3.25,3.25*0.75,'HM_convergence')