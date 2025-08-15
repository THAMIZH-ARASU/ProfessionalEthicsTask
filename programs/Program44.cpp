#include <iostream>
using namespace std;

int main() {
    float length, width;
    cout << "Program: Perimeter of Rectangle\n";
    cout << "Enter length and width: ";
    cin >> length >> width;
    cout << "Perimeter = " << 2 * (length + width) << endl;
    return 0;
}
