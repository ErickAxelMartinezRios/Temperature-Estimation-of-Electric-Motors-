%%
load("HMM_F1.MAT")
%%
[y_p_t,fit_p_t,ic_t] = compare(tData_3,linsys_d,HammersteinModel);
%%
tData_3.u(:,1)
%%
M = HammersteinModel;
%%
INL1 = M.InputNonlinearity(1).NonlinearFcn.Parameters
Q = INL1.InputProjection;
aVec = INL1.OutputCoefficient;   % [a_1; a_2; ...]
cVec = INL1.Translation;  % [c_1; c_2; ...]
bMat = INL1.Dilation;     % [b_1; b_2; ...]
%%
f = @(z)1/(exp(-z)+1);
%%
F1 = []
for i=1:length(tData_3.u(:,1))
    x = tData_3.u(i,1);
    fInput = (x)*Q*bMat+cVec;
    F1= [F1,aVec*f(fInput)];
end