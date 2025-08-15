program CountVowels;
var
  s: string;
  count, i: integer;
begin
  writeln('Program: Count Vowels in a String');
  write('Enter a string: '); readln(s);
  count := 0;
  for i := 1 to length(s) do
    if upcase(s[i]) in ['A','E','I','O','U'] then
      count := count + 1;
  writeln('Number of vowels: ', count);
end.
