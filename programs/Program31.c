#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    printf("Program: Replace Spaces with '-'\n");
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (int i = 0; i < strlen(str); i++)
        if (str[i] == ' ') str[i] = '-';
    printf("Modified string: %s", str);
    return 0;
}
