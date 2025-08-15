program GCDofTwoNumbers;
var
  a, b, temp: integer;
begin
  writeln('Program: GCD of Two Numbers');
  write('Enter two numbers: '); readln(a, b);
  while b <> 0 do
  begin
    temp := b;
    b := a mod b;
    a := temp;
  end;
  writeln('GCD = ', a);
end.
