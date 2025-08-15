#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Program: Vowel or Consonant Check\n";
    cout << "Enter a character: ";
    cin >> ch;
    ch = tolower(ch);
    if (ch >= 'a' && ch <= 'z') {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            cout << "Vowel\n";
        else
            cout << "Consonant\n";
    } else {
        cout << "Not an alphabet character.\n";
    }
    return 0;
}
