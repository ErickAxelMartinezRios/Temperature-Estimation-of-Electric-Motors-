function saveEPS(wfig,hfig,name)
img_res = '-r400';
set(gcf, 'renderer', 'painters');
set(gcf, 'PaperUnits', 'inches');
set(gcf, 'PaperSize', [wfig hfig]);
set(gcf, 'PaperPositionMode', 'manual');
set(gcf, 'PaperPosition', [0 0 wfig hfig]);
print(gcf, '-depsc', img_res, [name,'.eps']);
end