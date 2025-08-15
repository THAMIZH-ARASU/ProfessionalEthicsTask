program Factorial;
var
  n, i, fact: longint;
begin
  writeln('Program: Factorial of a Number');
  write('Enter a number: '); readln(n);
  fact := 1;
  for i := 1 to n do
    fact := fact * i;
  writeln('Factorial = ', fact);
end.
