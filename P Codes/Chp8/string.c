#include <stdio.h>
#include <ctype.h>


int main (void)
{

    char *string1 = "I am doing BSc Artificial Intelligence"; //Null terminator will be always at the end of this string \0

    char string2[] = "I am doing BSc Artificial Intelligence";

    char c = 'h';
    char b = '0';
    int x = 0;

    c++;

    if(isalnum(x))
    {
        printf("Yes character c is an Alphabet or Numeric \n");
    }
    else
    {
         printf("No, character c is not an Alphabet or Numeric \n");
    }

    if(isxdigit(c))
    {
        printf("Yes character c is a hexadecimal Digit \n");
    }
    else
    {
         printf("No, character c is not a hexadecimal Digit \n");
    }

    if(islower(c))
    {
        printf("Yes character c is a Lower Case Alphabet \n");
    }
    else
    {
         printf("No, character c is not a lower Case Alphabet\n");
    }

    printf("String-1 Text is %s \n", string1);

    printf("String-2 Text is %s \n", string2);

    printf("Character is %c \n", c);

    char h[10];
    //scanf("%9s", h);
    scanf("%[^\n]s", h); 

    printf("You entered: %s", h);

    return 0;
}
