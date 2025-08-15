program SumOfDigits;
var
  n, sum, digit: integer;
begin
  writeln('Program: Sum of Digits of a Number');
  write('Enter a number: '); readln(n);
  sum := 0;
  while n <> 0 do
  begin
    digit := n mod 10;
    sum := sum + digit;
    n := n div 10;
  end;
  writeln('Sum of digits = ', sum);
end.
