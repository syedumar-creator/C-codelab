#include <stdio.h>

int power2(int number, int pow)
{
    return number << pow;   // left shift = multiply by 2^pow
}

void printBits(int n)
{
    int i;
    for(i = 31; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }
}

int main()
{
    int number, pow, result;

    printf("Enter number: ");
    scanf("%d", &number);

    printf("Enter power: ");
    scanf("%d", &pow);

    result = power2(number, pow);

    printf("\nOriginal number:\n");
    printBits(number);
    printf("\n%d\n", number);

    printf("\nAfter left shift:\n");
    printBits(result);
    printf("\n%d\n", result);

    return 0;
}