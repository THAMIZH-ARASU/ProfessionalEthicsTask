#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string str1, str2;
    cout << "Program: Anagram Check\n";
    cout << "Enter first string: ";
    cin >> str1;
    cout << "Enter second string: ";
    cin >> str2;
    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());
    if (str1 == str2)
        cout << "Strings are anagrams.\n";
    else
        cout << "Strings are not anagrams.\n";
    return 0;
}
