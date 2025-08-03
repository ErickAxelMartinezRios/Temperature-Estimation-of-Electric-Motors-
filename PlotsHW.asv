%%
load("HM_NLARX_NEW_SS_F2.mat")
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d,HammersteinModel);
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,1),'LineWidth', 1.0)
legend('Measured','LPTN',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,2)
plot(t,y_train_3(:,1),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{2}.y(:,1),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Winding [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,3);
plot(t,y_train_3(:,1)-y_p_t{1}.y(:,1),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_train_3(:,1)-y_p_t{2}.y(:,1),'LineWidth', 1.0)
ylabel({'Error [$^\circ\mathrm{C}$]'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')
legend('LPTN','HM',Location='northwest',Interpreter='latex')

%saveEPS(3.25,3.25*0.75,'HM_Winding')
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)

subplot(3,1,1);
t = linspace(0, length(y_train_3), length(y_train_3));
t = 2*t;
plot(t,y_train_3(:,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{1}.y(:,2),'LineWidth', 1.0)
legend('Measured','LPTN',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,2);
plot(t,y_train_3(:,2),'LineWidth', 1.0)
grid on
hold on
plot(t,y_p_t{2}.y(:,2),'LineWidth', 1.0)
legend('Measured','HM',Location='northeast',Interpreter='latex')
ylabel({'Temperature'; 'Magnet [$^\circ\mathrm{C}$]'},Interpreter='latex')
subplot(3,1,3);
plot(t,y_train_3(:,2)-y_p_t{1}.y(:,2),'LineWidth', 1.0)
hold on 
grid on
plot(t,y_train_3(:,2)-y_p_t{2}.y(:,2),'LineWidth', 1.0)
ylabel({'Error [$^\circ\mathrm{C}$]'},Interpreter='latex')
xlabel('Time [s]',Interpreter='latex')
legend('LPTN','HM',Location='best',Interpreter='latex')


%saveEPS(3.25,3.25*0.75,'HM_Magnet')
%%
length(getpvec(HammersteinModel))
%% LPTN Winding
error = y_train_3(:,1)-y_p_t{1}.y(:,1);
mse_train = mean((error).^2)
rmse_train = sqrt(mean((error).^2))
MAE_train = mean(abs(error))
infinity_norm_error = max(abs(error))
obs = y_train_3(:,1);
pred = y_p_t{1}.y(:,1);
% Calculate the total sum of squares (SST)
mean_obs = mean(obs);
SST = sum((obs - mean_obs).^2);
% Calculate the residual sum of squares (SSE)
SSE = sum((obs - pred).^2);
% Calculate R-squared
R_squared = 1 - (SSE / SST)
variance_y_true = sqrt(mean((y_train_3(:,1) - mean(y_train_3(:,1))).^2))
NRMSE = rmse_train./variance_y_true 
%% HM Winding
error = y_train_3(:,1)-y_p_t{2}.y(:,1);
mse_train = mean((error).^2)
rmse_train = sqrt(mean((error).^2))
MAE_train = mean(abs(error))
infinity_norm_error = max(abs(error))
obs = y_train_3(:,1);
pred = y_p_t{2}.y(:,1);
% Calculate the total sum of squares (SST)
mean_obs = mean(obs);
SST = sum((obs - mean_obs).^2);
% Calculate the residual sum of squares (SSE)
SSE = sum((obs - pred).^2);
% Calculate R-squared
R_squared = 1 - (SSE / SST)
variance_y_true = sqrt(mean((y_train_3(:,1) - mean(y_train_3(:,1))).^2))
NRMSE = rmse_train./variance_y_true 
%% LPTN Magnet
error = y_train_3(:,2)-y_p_t{1}.y(:,2);
mse_train = mean((error).^2)
rmse_train = sqrt(mean((error).^2))
MAE_train = mean(abs(error))
infinity_norm_error = max(abs(error))
obs = y_train_3(:,2);
pred = y_p_t{1}.y(:,2);
% Calculate the total sum of squares (SST)
mean_obs = mean(obs);
SST = sum((obs - mean_obs).^2);
% Calculate the residual sum of squares (SSE)
SSE = sum((obs - pred).^2);
% Calculate R-squared
R_squared = 1 - (SSE / SST)
variance_y_true = sqrt(mean((y_train_3(:,2) - mean(y_train_3(:,2))).^2))
NRMSE = rmse_train./variance_y_true 
%% HM Magnet
error = y_train_3(:,2)-y_p_t{2}.y(:,2);
mse_train = mean((error).^2)
rmse_train = sqrt(mean((error).^2))
MAE_train = mean(abs(error))
infinity_norm_error = max(abs(error))
obs = y_train_3(:,2);
pred = y_p_t{2}.y(:,2);
% Calculate the total sum of squares (SST)
mean_obs = mean(obs);
SST = sum((obs - mean_obs).^2);
% Calculate the residual sum of squares (SSE)
SSE = sum((obs - pred).^2);
% Calculate R-squared
R_squared = 1 - (SSE / SST)
variance_y_true = sqrt(mean((y_train_3(:,2) - mean(y_train_3(:,2))).^2))
NRMSE = rmse_train./variance_y_true 