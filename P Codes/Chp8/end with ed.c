#include <stdio.h>
#include <string.h>

int main() {
    char str[50];
    int i, len;

    printf("Enter 5 strings:\n");

    for (i = 0; i < 5; i++) {
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0';

        len = strlen(str);

        if (len >= 2 && str[len - 2] == 'e' && str[len - 1] == 'd') {
            printf("%s\n", str);
        }
    }

    return 0;
}