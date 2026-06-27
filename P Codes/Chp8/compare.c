#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50];
    int n;

    printf("Enter first string: ");
    gets(s1);

    printf("Enter second string: ");
    gets(s2);

    printf("Enter number of characters to compare: ");
    scanf("%d", &n);

    int result = strncmp(s1, s2, n);

    if (result < 0)
        printf("First string is less\n");
    else if (result > 0)
        printf("First string is greater\n");
    else
        printf("Strings are equal for first %d characters\n", n);

    return 0;
}