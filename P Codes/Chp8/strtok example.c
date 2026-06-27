#include <stdio.h>
#include <string.h>
int main(void) {
char string[] = "This is a sentence with 7 tokens";
printf("Original: %s\n\n", string);
printf("Tokens:\n");
// First call with string
char *tokenPtr = strtok(string, " ");
// Loop until no more tokens
while (tokenPtr != NULL) {
printf("%s\n", tokenPtr);
tokenPtr = strtok(NULL, " "); // Subsequent calls with NULL
}
}