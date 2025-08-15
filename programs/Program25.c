#include <stdio.h>
int main() {
    int n1, n2, arr1[50], arr2[50], merged[100], i;
    printf("Program: Merge Two Arrays\n");
    printf("Enter size of first array: "); scanf("%d", &n1);
    for (i = 0; i < n1; i++) scanf("%d", &arr1[i]);
    printf("Enter size of second array: "); scanf("%d", &n2);
    for (i = 0; i < n2; i++) scanf("%d", &arr2[i]);
    for (i = 0; i < n1; i++) merged[i] = arr1[i];
    for (int j = 0; j < n2; j++) merged[n1 + j] = arr2[j];
    printf("Merged array: ");
    for (i = 0; i < n1 + n2; i++) printf("%d ", merged[i]);
    printf("\n");
    return 0;
}
