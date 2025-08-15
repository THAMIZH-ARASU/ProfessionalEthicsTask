#include <stdio.h>
int main() {
    int n, arr[100], largest, second;
    printf("Program: Second Largest in Array\n");
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    largest = second = -2147483648;
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    printf("Second largest: %d\n", second);
    return 0;
}
