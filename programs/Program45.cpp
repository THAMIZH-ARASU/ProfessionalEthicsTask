#include <iostream>
using namespace std;

int main() {
    int r, c, sum = 0;
    int mat[10][10];
    cout << "Program: Sum of Elements in Matrix\n";
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            cin >> mat[i][j];
            sum += mat[i][j];
        }
    cout << "Sum = " << sum << endl;
    return 0;
}
