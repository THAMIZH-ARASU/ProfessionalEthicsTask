program PrimeCheck;
var
  n, i: integer;
  isPrime: boolean;
begin
  writeln('Program: Prime Number Check');
  write('Enter a number: '); readln(n);
  isPrime := true;
  if n <= 1 then
    isPrime := false
  else
    for i := 2 to trunc(sqrt(n)) do
      if n mod i = 0 then
      begin
        isPrime := false;
        break;
      end;
  if isPrime then
    writeln(n, ' is a prime number.')
  else
    writeln(n, ' is not a prime number.');
end.
