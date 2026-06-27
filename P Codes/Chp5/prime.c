#include <stdio.h>

int isPrime(int number);

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d is a Prime Number.\n", num);
    else
        printf("%d is NOT a Prime Number.\n", num);

    return 0;
}

int isPrime(int number)
{
    int i;

    if (number <= 1)
        return 0;

    for (i = 2; i < number; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}