#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main (void)
{
    const char *string1 = "I am University of Engineering & Technology Student";

    char string2[] = "I am doing BSc Artificial Intelligence";

    char c = 'A';

    if (isalpha(c)) 
    { 
        printf("It’s a letter!\n"); 
    }

    if (isalnum(c)) 
    { 
        printf("It’s an Alphabet or Number!\n"); 
    }

    printf("String-1 Text is %s \n", string1);

    printf("String-2 Text is %s \n", string2);

    printf("Character is %c \n", c);

    return 0;
}
