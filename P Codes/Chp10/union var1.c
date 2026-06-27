#include <stdio.h>

union integer
{
    char c;
    short s;
    int i;
    long b;
};

int main()
{
    union integer u;

    printf("Enter a character: ");
    scanf(" %c", &u.c);
    printf("\nAs char  = %c\n", u.c);
    printf("As short = %d\n", u.c);
    printf("As int   = %d\n", u.c);
    printf("As long  = %ld\n", u.c);

    printf("\nEnter a short: ");
    scanf("%hd", &u.s);
    printf("\nAs char  = %c\n", u.s);
    printf("As short = %d\n", u.s);
    printf("As int   = %d\n", u.s);
    printf("As long  = %ld\n", u.s);

    printf("\nEnter an int: ");
    scanf("%d", &u.i);
    printf("\nAs char  = %c\n", u.i);
    printf("As short = %d\n", u.i);
    printf("As int   = %d\n", u.i);
    printf("As long  = %ld\n", u.i);

    printf("\nEnter a long: ");
    scanf("%ld", &u.b);
    printf("\nAs char  = %c\n", u.b);
    printf("As short = %d\n", u.b);
    printf("As int   = %d\n", u.b);
    printf("As long  = %ld\n", u.b);

    return 0;
}