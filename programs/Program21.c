#include <stdio.h>
int main() {
    int n, arr[100];
    printf("Program: Remove Duplicates from Array\n");
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Array after removing duplicates: ");
    for (int i = 0; i < n; i++) {
        int flag = 0;
        for (int j = 0; j < i; j++)
            if (arr[i] == arr[j]) { flag = 1; break; }
        if (!flag) printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
