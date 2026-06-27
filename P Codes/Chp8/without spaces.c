#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Without spaces: ");
    for (int i = 0; str[i] != '\0'; i++) {
        if (!isspace(str[i]))
            printf("%c", str[i]);
    }

    return 0;
}