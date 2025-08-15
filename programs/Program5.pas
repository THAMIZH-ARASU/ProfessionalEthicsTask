program PalindromeCheck;
var
  s, rev: string;
  i: integer;
begin
  writeln('Program: Palindrome String Check');
  write('Enter a string: '); readln(s);
  rev := '';
  for i := length(s) downto 1 do
    rev := rev + s[i];
  if s = rev then
    writeln('The string is a palindrome.')
  else
    writeln('The string is not a palindrome.');
end.
