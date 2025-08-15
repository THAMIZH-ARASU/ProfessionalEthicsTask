#include <iostream>
using namespace std;

int main() {
    char str[200];
    int len = 0;
    cout << "Program: Length of String Without Built-in Functions\n";
    cout << "Enter a string: ";
    cin.getline(str, 200);
    while (str[len] != '\0') len++;
    cout << "Length = " << len << endl;
    return 0;
}
