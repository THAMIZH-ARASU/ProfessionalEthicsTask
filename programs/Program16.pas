program PowerOfNumber;
var
  base, exp, i: integer;
  result: longint;
begin
  writeln('Program: Power of a Number Using Loops');
  write('Enter base: '); readln(base);
  write('Enter exponent: '); readln(exp);
  result := 1;
  for i := 1 to exp do
    result := result * base;
  writeln(base, ' ^ ', exp, ' = ', result);
end.
