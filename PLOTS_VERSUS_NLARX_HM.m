%%
load("HMM.MAT")
load("data_nlarx.mat")
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,HammersteinModel,SigmoidNet)
%%
sgtitle('LPTN', 'fontweight', 'bold', 'fontsize', 12);
subplot(2,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,1),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_p_t{2}.y(:,1),'LineWidth', 1.0)
legend('Measured','Hammerstein','NLARX',Location='best')
ylabel({'Temperature'; 'Winding [°C]'})
subplot(2,1,2);
plot(t,y_train_3(:,1)-y_p_t{1}.y(:,1),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_train_3(:,1)-y_p_t{2}.y(:,1),'LineWidth', 1.0)
ylabel({'Error [°C]'})
xlabel('Time [s]')
legend('Hammerstein','NLARX',Location='best')
%%
sgtitle('LPTN versus Hammerstein', 'fontweight', 'bold', 'fontsize', 12);
subplot(2,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,2),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_p_t{2}.y(:,2),'LineWidth', 1.0)
legend('Measured','Hammerstein','NLARX',Location='best')
subplot(2,1,2);
plot(t,y_train_3(:,2)-y_p_t{1}.y(:,2),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_train_3(:,2)-y_p_t{2}.y(:,2),'LineWidth', 1.0)
ylabel({'Temperature'; 'Winding [°C]'})
xlabel('Time [s]')
legend('Error Hammerstein','Error NLARX',Location='best')
%%
error = [y_train_3(:,1)-y_p_t{1}.y(:,1),y_train_3(:,1)-y_p_t{2}.y(:,1)];
boxplot(error, 'Labels', {'Var1', 'Var2'}, 'Notch', 'on', 'Colors', 'rgb');
title('Customized Boxplot of Different Variables');
xlabel('Variables');
ylabel('Values');boxplot(error, 'Labels', {'Var1', 'Var2'}, 'Notch', 'on', 'Colors', 'rgb');
title('Customized Boxplot of Different Variables');
xlabel('Variables');
ylabel('Values');