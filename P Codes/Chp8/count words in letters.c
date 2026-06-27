#include <stdio.h>
#include <string.h>

int main() {
    char text[300];
    char *token;
    int count = 0;

    printf("Enter text:\n");
    fgets(text, sizeof(text), stdin);

    token = strtok(text, " \n");

    while (token != NULL) {
        count++;
        token = strtok(NULL, " \n");
    }

    printf("Total words = %d\n", count);

    return 0;
}