#include <stdio.h>
int main() {
    printf("Program: Prime Numbers between 1 and 100\n");
    for (int num = 2; num <= 100; num++) {
        int prime = 1;
        for (int i = 2; i * i <= num; i++)
            if (num % i == 0) { prime = 0; break; }
        if (prime) printf("%d ", num);
    }
    printf("\n");
    return 0;
}
