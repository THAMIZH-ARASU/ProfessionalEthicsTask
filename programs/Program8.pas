program FibonacciSeries;
var
  n, i: integer;
  a, b, next: longint;
begin
  writeln('Program: Fibonacci Series');
  write('Enter number of terms: '); readln(n);
  a := 0;
  b := 1;
  writeln('Fibonacci Series:');
  for i := 1 to n do
  begin
    write(a, ' ');
    next := a + b;
    a := b;
    b := next;
  end;
  writeln;
end.
