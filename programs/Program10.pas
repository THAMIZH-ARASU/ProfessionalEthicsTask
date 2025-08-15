program SortArrayAscending;
var
  arr: array[1..100] of integer;
  n, i, j, temp: integer;
begin
  writeln('Program: Sort Array in Ascending Order');
  write('Enter number of elements: '); readln(n);
  for i := 1 to n do
  begin
    write('Element ', i, ': ');
    readln(arr[i]);
  end;
  for i := 1 to n - 1 do
    for j := i + 1 to n do
      if arr[i] > arr[j] then
      begin
        temp := arr[i];
        arr[i] := arr[j];
        arr[j] := temp;
      end;
  writeln('Sorted array:');
  for i := 1 to n do
    write(arr[i], ' ');
  writeln;
end.
