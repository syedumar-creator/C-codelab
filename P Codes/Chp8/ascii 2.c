#include <stdio.h>

/* check if alphabet */
int isAlpha(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

/* check if digit */
int isDigit(char c) {
    return (c >= '0' && c <= '9');
}

/* check uppercase */
int isUpper(char c) {
    return (c >= 'A' && c <= 'Z');
}

/* check lowercase */
int isLower(char c) {
    return (c >= 'a' && c <= 'z');
}

/* convert to uppercase */
char toUpper(char c) {
    if (c >= 'a' && c <= 'z')
        return c - 32;
    return c;
}

/* convert to lowercase */
char toLower(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32;
    return c;
}

int main() {
    char c;

    printf("Enter a character: ");
    scanf(" %c", &c);

    printf("isAlpha: %d\n", isAlpha(c));
    printf("isDigit: %d\n", isDigit(c));
    printf("isUpper: %d\n", isUpper(c));
    printf("isLower: %d\n", isLower(c));

    printf("Uppercase: %c\n", toUpper(c));
    printf("Lowercase: %c\n", toLower(c));

    return 0;
}