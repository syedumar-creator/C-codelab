#include <stdio.h>
#include <string.h>

int main() {
    char str[20];
    int i;

    printf("Enter 5 strings:\n");

    for (i = 0; i < 5; i++) {
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0';

        if (str[0] == 'b' || str[0] == 'B') {
            printf("%s\n", str);
        }
    }

    return 0;
}