#include <stdio.h>
#include <math.h>
int main() {
    int num, sum = 0, temp, digits;
    printf("Program: Armstrong Number Check\n");
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    digits = (int)log10(num) + 1;
    while (temp > 0) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }
    if (sum == num)
        printf("Armstrong number.\n");
    else
        printf("Not an Armstrong number.\n");
    return 0;
}
