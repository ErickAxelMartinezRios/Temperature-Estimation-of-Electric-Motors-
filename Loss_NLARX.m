loss_f1 = [0.0911133,0.0893172,0.0892708,0.0892708,0.0892708,0.0892708,0.0892708,0.0892708,0.0892708,0.0892708];
loss_f2 = [0.857232,0.853577,0.849761,0.849739,0.849739,0.849739,0.849739,0.849739,0.849739,0.849739];
loss_f3 = [0.0748327,0.0748253,0.0748253,0.0748253,0.0748253,0.0748253,0.0748253,0.0748253,0.0748253,0.0748253];
%%
set(0,'defaulttextinterpreter','latex')
set(0,'defaultaxesticklabelinterpreter','latex')
set(0,'defaultaxesfontsize',8)
set(0,'defaulttextfontsize',8)
set(0,'defaultlinemarkersize',3)
iter = 1:1:length(loss_f1);
plot(iter,loss_f1,'o-','LineWidth', 1.0)
hold on
plot(iter,loss_f2,'o-','LineWidth', 1.0)
hold on 
plot(iter,loss_f3,'o-','LineWidth', 1.0)
title('Loss NLARX Model');
legend('Fold 1','Fold 2','Fold 3',Location='best',Interpreter='latex');
ylabel('Loss',Interpreter='latex')
xlabel('Iterations',Interpreter='latex')
grid on
saveEPS(3.25,3.25*0.75,'NLARX_convergence')