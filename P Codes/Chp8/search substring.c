#include <stdio.h>
#include <string.h>

int main() {
    char text[100], search[20];
    char *searchPtr;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter search string: ");
    fgets(search, sizeof(search), stdin);

    // remove newline
    text[strcspn(text, "\n")] = '\0';
    search[strcspn(search, "\n")] = '\0';

    searchPtr = strstr(text, search);

    if (searchPtr != NULL) {
        printf("First occurrence: %s\n", searchPtr);

        searchPtr = strstr(searchPtr + 1, search);

        if (searchPtr != NULL) {
            printf("Second occurrence: %s\n", searchPtr);
        }
    }

    return 0;
}