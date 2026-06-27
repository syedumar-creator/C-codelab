#include <stdio.h>

void printBits(unsigned int n)
{
    int i;
    for(i = 31; i >= 0; i--)
    {
        printf("%d", (n >> i) & 1);
    }
    printf("\n");
}

int main()
{
    unsigned int num;

    printf("Enter an integer: ");
    scanf("%u", &num);

    printf("\nBefore right shift:\n");
    printBits(num);

    num = num >> 4;

    printf("\nAfter right shift by 4 bits:\n");
    printBits(num);

    return 0;
}