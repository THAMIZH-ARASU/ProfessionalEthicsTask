program SwapWithoutTemp;
var
  a, b: integer;
begin
  writeln('Program: Swap Two Numbers Without Temp Variable');
  write('Enter two numbers: '); readln(a, b);
  a := a + b;
  b := a - b;
  a := a - b;
  writeln('After swap: a = ', a, ', b = ', b);
end.
