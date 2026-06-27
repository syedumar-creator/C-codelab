#include <stdio.h>
#include <string.h>

int main() {
    char text[200], ch;
    char *p;
    int count = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter character to search: ");
    scanf(" %c", &ch);

    p = text;

    while ((p = strchr(p, ch)) != NULL) {
        count++;
        p = p + 1;
    }

    printf("Total occurrences = %d\n", count);

    return 0;
}