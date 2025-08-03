set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',10)
set(0,'defaulttexTFontsize',10)
set(0,'defaultlinemarkersize',10)

% Data for the performance metrics
methods = {'LPTN', 'Hammerstein', 'NLARX'};
metrics = {'MSE', 'RMSE', 'MAE', 'Max Absolute Error', 'R-Squared', 'NRMSE'};

% Magnet system data
magnet_data = [
    0.696633333, 0.805166667, 0.6588, 1.9875, 0.969133333, 0.1691; % LPTN (Magnet)
    0.6961, 0.799133333, 0.6531, 2.714766667, 0.968866667, 0.1683; % Hammerstein (Magnet)
    0.620466667, 0.696866667, 0.621166667, 1.682666667, 0.9722, 0.1466; % NLARX (Magnet)
];

% Winding system data
winding_data = [
    10.5783, 3.2421, 2.949766667, 5.678766667, 0.987366667, 0.112066667; % LPTN (Winding)
    1.994133333, 1.321566667, 1.116266667, 4.5981, 0.997633333, 0.0457; % Hammerstein (Winding)
    2.290033333, 1.424366667, 1.209666667, 3.987333333, 0.997266667, 0.049266667; % NLARX (Winding)
];

% Custom colors for each method
colors = [0.2, 0.6, 1;  % LPTN - Blue
          1, 0.4, 0.4;  % Hammerstein - Red
          0.4, 0.8, 0.4]; % NLARX - Green

% Units for each metric with vertical "C" formatting
metric_units = {
    'MSE', '[$^\circ\mathrm{C^2}$]'; % Units for MSE
    'RMSE', '[$^\circ\mathrm{C}]$'; % Units for RMSE
    'MAE', '[$^\circ\mathrm{C}]$'; % Units for MAE
    'Max Absolute Error', '[$^\circ\mathrm{C}]$'; % Units for Max Absolute Error
    'R-Squared', ''; % Units for R-Squared (dimensionless)
    'NRMSE', ''; % Units for NRMSE (dimensionless)
};

% Create figure for Magnet system
figure;
for i = 1:length(metrics)
    subplot(2, 3, i); % 2 rows, 3 columns, plot the i-th metric for Magnet
    b = bar(magnet_data(:, i)); % Plot data for Magnet system
    b.FaceColor = 'flat'; % Enable individual color assignment for each bar
    b.CData = colors; % Set the colors for each method
    set(gca, 'XTickLabel', methods); % Label x-axis with methods
    ylabel([metrics{i}, ' ', metric_units{i, 2}], 'Interpreter', 'latex'); % Add units to y-axis label
    grid on;
    
    % Adjust y-axis limits for R-Squared metric
    if strcmp(metrics{i}, 'R-Squared')
        ylim([0.96, 1]); % Adjust as needed
    end
end

% Create figure for Winding system
figure;
for i = 1:length(metrics)
    subplot(2, 3, i); % 2 rows, 3 columns, plot the i-th metric for Winding
    b = bar(winding_data(:, i)); % Plot data for Winding system
    b.FaceColor = 'flat'; % Enable individual color assignment for each bar
    b.CData = colors; % Set the colors for each method
    set(gca, 'XTickLabel', methods); % Label x-axis with methods
    ylabel([metrics{i}, ' ', metric_units{i, 2}], 'Interpreter', 'latex'); % Add units to y-axis label
    grid on;
    
    % Adjust y-axis limits for R-Squared metric
    if strcmp(metrics{i}, 'R-Squared')
        ylim([0.96, 1]); % Adjust as needed
    end
end
