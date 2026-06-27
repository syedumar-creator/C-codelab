#include <stdio.h>

int main()
{
    int num[2];
    int temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &num[0], &num[1]);

    while(num[1] != 0)
    {
        temp = num[1];
        num[1] = num[0] % num[1];
        num[0] = temp;
    }

    printf("GCD = %d", num[0]);

    return 0;
}