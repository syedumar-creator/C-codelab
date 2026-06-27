#include <stdio.h>

int integerPower(int base, int exponent);

int main()
{
    int base, exponent;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    printf("%d^%d = %d\n", base, exponent,
           integerPower(base, exponent));

    return 0;
}

int integerPower(int base, int exponent)
{
    int result = 1;
    int i;

    for(i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}