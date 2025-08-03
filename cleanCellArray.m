% Define a function to handle the replacement
function result = cleanCellArray(cellArray)
    result = cellfun(@(x) handleElement(x), cellArray, 'UniformOutput', false);
end

function y = handleElement(x)
    if ischar(x)
        y = strrep(x, ' ', '');
    else
        y = x;
    end
end