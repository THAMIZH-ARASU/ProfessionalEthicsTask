#include <stdio.h>
int main() {
    int n, arr[100], key;
    printf("Program: Linear Search\n");
    printf("Enter number of elements: "); scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: "); scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element found at position %d\n", i + 1);
            return 0;
        }
    }
    printf("Element not found.\n");
    return 0;
}
