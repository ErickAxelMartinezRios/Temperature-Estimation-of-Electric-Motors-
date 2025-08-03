%%
load("data_nlarx_F1.mat")
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d,SigmoidNet);
%%
M = SigmoidNet;
NL = M.OutputFcn;
%%
NL_1 = NL(1)
%%
f = @(z)1/(exp(-z)+1);
%%
P = NL_1.LinearFcn.InputProjection;
r = NL_1.Input.Mean;
L = NL_1.LinearFcn.Value';
d = NL_1.Offset.Value;
%
Q = NL_1.NonlinearFcn.Parameters.InputProjection;
aVec = NL_1.NonlinearFcn.Parameters.OutputCoefficient;   % [a_1; a_2; ...]
cVec = NL_1.NonlinearFcn.Parameters.Translation;  % [c_1; c_2; ...]
bMat = NL_1.NonlinearFcn.Parameters.Dilation;     % [b_1; b_2; ...]
x_0 = ic_t{2}(M.RegressorUsage.("y1:LinearFcn"))';
y1 = x_0(1);
y2 = x_0(2);
y3 = x_0(3);
y4 = x_0(4);
u1_1 = x_0(5);
u1_2 = x_0(6);
u1_3 = x_0(7);
u1_4 = x_0(8);
u2_1 = x_0(9);
u2_2 = x_0(10);
u2_3 = x_0(11);
u2_4 = x_0(12);
u3_1 = x_0(13);
u3_2 = x_0(14);
u3_3 = x_0(15);
u3_4 = x_0(16);
u4_1 = x_0(17);
u4_2 = x_0(18);
u4_3 = x_0(19);
u4_4 = x_0(20);
u5_1 = x_0(21);
u5_2 = x_0(22);
u5_3 = x_0(23);
u5_4 = x_0(24);
u6_1 = x_0(25);
u6_2 = x_0(26);
u6_3 = x_0(27);
u6_4 = x_0(28);
u7_1 = x_0(29);
u7_2 = x_0(30);
u7_3 = x_0(31);
u7_4 = x_0(32);
u8_1 = x_0(33);
u8_2 = x_0(34);
u8_3 = x_0(35);
u8_4 = x_0(36);
u9_1 = x_0(37);
u9_2 = x_0(38);
u9_3 = x_0(39);
u9_4 = x_0(40);
u10_1 = x_0(41);
u10_2 = x_0(42);
u10_3 = x_0(43);
u10_4 = x_0(44);
x = [y1, y2, y3, y4, ...
     u1_1, u1_2, u1_3, u1_4, ...
     u2_1, u2_2, u2_3, u2_4, ...
     u3_1, u3_2, u3_3, u3_4, ...
     u4_1, u4_2, u4_3, u4_4, ...
     u5_1, u5_2, u5_3, u5_4, ...
     u6_1, u6_2, u6_3, u6_4, ...
     u7_1, u7_2, u7_3, u7_4, ...
     u8_1, u8_2, u8_3, u8_4, ...
     u9_1, u9_2, u9_3, u9_4, ...
     u10_1, u10_2, u10_3, u10_4];
yR = [];
%%
for i=1:length(y_train_3)
    x = [y1, y2, y3, y4, ...
    u1_1, u1_2, u1_3, u1_4, ...
    u2_1, u2_2, u2_3, u2_4, ...
    u3_1, u3_2, u3_3, u3_4, ...
    u4_1, u4_2, u4_3, u4_4, ...
    u5_1, u5_2, u5_3, u5_4, ...
    u6_1, u6_2, u6_3, u6_4, ...
    u7_1, u7_2, u7_3, u7_4, ...
    u8_1, u8_2, u8_3, u8_4, ...
    u9_1, u9_2, u9_3, u9_4, ...
    u10_1, u10_2, u10_3, u10_4];
    x = x-M.Normalization.RegressorCenter(M.RegressorUsage.("y1:LinearFcn"));
    yNonlinear = 0;
    for k = 1:length(aVec)
        fInput = (x-r)*Q*bMat(:,k)+cVec(k);
        yNonlinear = yNonlinear+aVec(k)*f(fInput);
    end;
    y = (x-r)*L+d+yNonlinear;
    y = y + M.Normalization.OutputCenter(1);
    %y = yNonlinear;
    y4 = y3;
    y3 = y2;
    y2 = y1;
    y1 = y;
    yR = [yR,y];
    u1_4 = u1_3;
    u1_3 = u1_2;
    u1_2 = u1_1;
    u1_1 = tData_3.u(i, 1);
    
    u2_4 = u2_3;
    u2_3 = u2_2;
    u2_2 = u2_1;
    u2_1 = tData_3.u(i, 2);
    
    u3_4 = u3_3;
    u3_3 = u3_2;
    u3_2 = u3_1;
    u3_1 = tData_3.u(i, 3);
    
    u4_4 = u4_3;
    u4_3 = u4_2;
    u4_2 = u4_1;
    u4_1 = tData_3.u(i, 4);
    
    u5_4 = u5_3;
    u5_3 = u5_2;
    u5_2 = u5_1;
    u5_1 = tData_3.u(i, 5);
    
    u6_4 = u6_3;
    u6_3 = u6_2;
    u6_2 = u6_1;
    u6_1 = tData_3.u(i, 6);
    
    u7_4 = u7_3;
    u7_3 = u7_2;
    u7_2 = u7_1;
    u7_1 = tData_3.u(i, 7);
    
    u8_4 = u8_3;
    u8_3 = u8_2;
    u8_2 = u8_1;
    u8_1 = tData_3.u(i, 8);
    
    u9_4 = u9_3;
    u9_3 = u9_2;
    u9_2 = u9_1;
    u9_1 = tData_3.u(i, 9);
    
    u10_4 = u10_3;
    u10_3 = u10_2;
    u10_2 = u10_1;
    u10_1 = tData_3.u(i, 10);
end
%%
%%
NL_2 = NL(2)
%%
f = @(z)1/(exp(-z)+1);
%%
P = NL_2.LinearFcn.InputProjection;
r = NL_2.Input.Mean;
L = NL_2.LinearFcn.Value';
d = NL_2.Offset.Value;

Q = NL_2.NonlinearFcn.Parameters.InputProjection;
aVec = NL_2.NonlinearFcn.Parameters.OutputCoefficient;   % [a_1; a_2; ...]
cVec = NL_2.NonlinearFcn.Parameters.Translation;  % [c_1; c_2; ...]
bMat = NL_2.NonlinearFcn.Parameters.Dilation;     % [b_1; b_2; ...]
x_0 = ic_t{2}(M.RegressorUsage.("y2:LinearFcn"))';
y1 = x_0(1);
y2 = x_0(2);
y3 = x_0(3);
y4 = x_0(4);
u1_1 = x_0(5);
u1_2 = x_0(6);
u1_3 = x_0(7);
u1_4 = x_0(8);
u2_1 = x_0(9);
u2_2 = x_0(10);
u2_3 = x_0(11);
u2_4 = x_0(12);
u3_1 = x_0(13);
u3_2 = x_0(14);
u3_3 = x_0(15);
u3_4 = x_0(16);
u4_1 = x_0(17);
u4_2 = x_0(18);
u4_3 = x_0(19);
u4_4 = x_0(20);
u5_1 = x_0(21);
u5_2 = x_0(22);
u5_3 = x_0(23);
u5_4 = x_0(24);
u6_1 = x_0(25);
u6_2 = x_0(26);
u6_3 = x_0(27);
u6_4 = x_0(28);
u7_1 = x_0(29);
u7_2 = x_0(30);
u7_3 = x_0(31);
u7_4 = x_0(32);
u8_1 = x_0(33);
u8_2 = x_0(34);
u8_3 = x_0(35);
u8_4 = x_0(36);
u9_1 = x_0(37);
u9_2 = x_0(38);
u9_3 = x_0(39);
u9_4 = x_0(40);
u10_1 = x_0(41);
u10_2 = x_0(42);
u10_3 = x_0(43);
u10_4 = x_0(44);
x = [y1, y2, y3, y4, ...
     u1_1, u1_2, u1_3, u1_4, ...
     u2_1, u2_2, u2_3, u2_4, ...
     u3_1, u3_2, u3_3, u3_4, ...
     u4_1, u4_2, u4_3, u4_4, ...
     u5_1, u5_2, u5_3, u5_4, ...
     u6_1, u6_2, u6_3, u6_4, ...
     u7_1, u7_2, u7_3, u7_4, ...
     u8_1, u8_2, u8_3, u8_4, ...
     u9_1, u9_2, u9_3, u9_4, ...
     u10_1, u10_2, u10_3, u10_4];
yR = [];
%%
for i=1:length(y_train_3)
    x = [y1, y2, y3, y4, ...
    u1_1, u1_2, u1_3, u1_4, ...
    u2_1, u2_2, u2_3, u2_4, ...
    u3_1, u3_2, u3_3, u3_4, ...
    u4_1, u4_2, u4_3, u4_4, ...
    u5_1, u5_2, u5_3, u5_4, ...
    u6_1, u6_2, u6_3, u6_4, ...
    u7_1, u7_2, u7_3, u7_4, ...
    u8_1, u8_2, u8_3, u8_4, ...
    u9_1, u9_2, u9_3, u9_4, ...
    u10_1, u10_2, u10_3, u10_4];
    x = x-M.Normalization.RegressorCenter(M.RegressorUsage.("y2:LinearFcn"));
    yNonlinear = 0;
    for k = 1:length(aVec)
        fInput = (x-r)*Q*bMat(:,k)+cVec(k);
        yNonlinear = yNonlinear+aVec(k)*f(fInput);
    end;
    y = (x-r)*L+d+yNonlinear;
    y = y + M.Normalization.OutputCenter(2);
    %y = yNonlinear;
    y4 = y3;
    y3 = y2;
    y2 = y1;
    y1 = y;
    yR = [yR,y];
    u1_4 = u1_3;
    u1_3 = u1_2;
    u1_2 = u1_1;
    u1_1 = tData_3.u(i, 1);
    
    u2_4 = u2_3;
    u2_3 = u2_2;
    u2_2 = u2_1;
    u2_1 = tData_3.u(i, 2);
    
    u3_4 = u3_3;
    u3_3 = u3_2;
    u3_2 = u3_1;
    u3_1 = tData_3.u(i, 3);
    
    u4_4 = u4_3;
    u4_3 = u4_2;
    u4_2 = u4_1;
    u4_1 = tData_3.u(i, 4);
    
    u5_4 = u5_3;
    u5_3 = u5_2;
    u5_2 = u5_1;
    u5_1 = tData_3.u(i, 5);
    
    u6_4 = u6_3;
    u6_3 = u6_2;
    u6_2 = u6_1;
    u6_1 = tData_3.u(i, 6);
    
    u7_4 = u7_3;
    u7_3 = u7_2;
    u7_2 = u7_1;
    u7_1 = tData_3.u(i, 7);
    
    u8_4 = u8_3;
    u8_3 = u8_2;
    u8_2 = u8_1;
    u8_1 = tData_3.u(i, 8);
    
    u9_4 = u9_3;
    u9_3 = u9_2;
    u9_2 = u9_1;
    u9_1 = tData_3.u(i, 9);
    
    u10_4 = u10_3;
    u10_3 = u10_2;
    u10_2 = u10_1;
    u10_1 = tData_3.u(i, 10);
end

