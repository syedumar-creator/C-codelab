#include <stdio.h>

int main()
{
    int n, i;
    long long fact[100];

    printf("Enter a number: ");
    scanf("%d", &n);

    fact[0] = 1;

    for(i = 1; i <= n; i++)
    {
        fact[i] = fact[i - 1] * i;
    }

    printf("Factorial of %d = %lld", n, fact[n]);

    return 0;
}