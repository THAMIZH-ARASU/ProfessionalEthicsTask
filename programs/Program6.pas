program AreaOfCircle;
const
  pi = 3.1416;
var
  r, area: real;
begin
  writeln('Program: Area of a Circle');
  write('Enter radius: '); readln(r);
  area := pi * r * r;
  writeln('Area = ', area:0:2);
end.
