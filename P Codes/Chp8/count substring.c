#include <stdio.h>
#include <string.h>

int main() {
    char text[200], search[50];
    char *p;
    int count = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    printf("Enter search string: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';

    p = text;

    while ((p = strstr(p, search)) != NULL) {
        count++;
        p = p + 1;
    }

    printf("Total occurrences = %d\n", count);

    return 0;
}