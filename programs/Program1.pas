program SumOfTwoNumbers;
var
  a, b, sum: integer;
begin
  writeln('Program: Sum of Two Numbers');
  write('Enter first number: '); readln(a);
  write('Enter second number: '); readln(b);
  sum := a + b;
  writeln('Sum = ', sum);
end.
