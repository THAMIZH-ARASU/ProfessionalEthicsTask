program ReverseString;
var
  s, rev: string;
  i: integer;
begin
  writeln('Program: Reverse a String');
  write('Enter a string: '); readln(s);
  rev := '';
  for i := length(s) downto 1 do
    rev := rev + s[i];
  writeln('Reversed string: ', rev);
end.
