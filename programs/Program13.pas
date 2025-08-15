program LeapYearCheck;
var
  year: integer;
begin
  writeln('Program: Leap Year Check');
  write('Enter a year: '); readln(year);
  if ((year mod 4 = 0) and (year mod 100 <> 0)) or (year mod 400 = 0) then
    writeln(year, ' is a leap year.')
  else
    writeln(year, ' is not a leap year.');
end.
