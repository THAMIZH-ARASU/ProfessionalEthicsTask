#include <stdio.h>
int main() {
    int n, arr[100], key, low, high, mid;
    printf("Program: Binary Search\n");
    printf("Enter number of elements: "); scanf("%d", &n);
    printf("Enter elements in sorted order: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: "); scanf("%d", &key);
    low = 0; high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            printf("Element found at position %d\n", mid + 1);
            return 0;
        } else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    printf("Element not found.\n");
    return 0;
}
