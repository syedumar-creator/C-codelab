#include <stdio.h>
#include <stdlib.h>

int main()
{
    char s1[20], s2[20], s3[20], s4[20];
    int sum;

    printf("Enter first integer as string: ");
    scanf("%s", s1);

    printf("Enter second integer as string: ");
    scanf("%s", s2);

    printf("Enter third integer as string: ");
    scanf("%s", s3);

    printf("Enter fourth integer as string: ");
    scanf("%s", s4);

    sum = atoi(s1) + atoi(s2) + atoi(s3) + atoi(s4);

    printf("Sum = %d\n", sum);

    return 0;
}