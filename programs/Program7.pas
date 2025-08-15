program LargestOfThree;
var
  a, b, c, largest: integer;
begin
  writeln('Program: Largest Among Three Numbers');
  write('Enter three numbers: '); readln(a, b, c);
  largest := a;
  if b > largest then largest := b;
  if c > largest then largest := c;
  writeln('Largest number is: ', largest);
end.
