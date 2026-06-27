#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("\nResults:\n");
    printf("isalnum() = %d\n", isalnum(ch));
    printf("isalpha() = %d\n", isalpha(ch));
    printf("isdigit() = %d\n", isdigit(ch));
    printf("islower() = %d\n", islower(ch));
    printf("isupper() = %d\n", isupper(ch));
    printf("isspace() = %d\n", isspace(ch));
    printf("ispunct() = %d\n", ispunct(ch));
    printf("isxdigit() = %d\n", isxdigit(ch));
    printf("isprint() = %d\n", isprint(ch));
    printf("iscntrl() = %d\n", iscntrl(ch));

    return 0;
}