program LCMofTwoNumbers;
var
  a, b, gcd, lcm, tempA, tempB: integer;
begin
  writeln('Program: LCM of Two Numbers');
  write('Enter two numbers: '); readln(a, b);
  tempA := a; tempB := b;
  while b <> 0 do
  begin
    gcd := b;
    b := a mod b;
    a := gcd;
  end;
  lcm := (tempA * tempB) div gcd;
  writeln('LCM = ', lcm);
end.
