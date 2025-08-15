#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    int count = 0;
    printf("Program: Count Words in String\n");
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (int i = 0; i < strlen(str); i++)
        if ((str[i] != ' ' && str[i] != '\n') &&
           (i == 0 || str[i - 1] == ' ' || str[i - 1] == '\n'))
            count++;
    printf("Number of words: %d\n", count);
    return 0;
}
