#include <iostream>
using namespace std;

int main() {
    int r, c, mat[10][10];
    cout << "Program: Transpose of Matrix\n";
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> mat[i][j];
    cout << "Transpose:\n";
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            cout << mat[j][i] << " ";
        cout << endl;
    }
    return 0;
}
