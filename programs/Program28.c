#include <stdio.h>
int main() {
    int n, arr[100];
    float sum = 0;
    printf("Program: Average of Array Elements\n");
    printf("Enter number of elements: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Average = %.2f\n", sum / n);
    return 0;
}
