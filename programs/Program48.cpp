#include <iostream>
using namespace std;

int main() {
    int n;
    float marks[100], sum = 0;
    cout << "Program: Average Marks of Students\n";
    cout << "Enter number of students: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
        sum += marks[i];
    }
    cout << "Average Marks = " << sum / n << endl;
    return 0;
}
