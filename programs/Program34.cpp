#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Program: Sum of Even Numbers from 1 to n\n";
    cout << "Enter n: ";
    cin >> n;
    for (int i = 2; i <= n; i += 2)
        sum += i;
    cout << "Sum = " << sum << endl;
    return 0;
}
