#include <stdio.h>

int isMultiple(int num1, int num2);

int main()
{
    int num1, num2;
    char choice;

    do
    {
        printf("Enter two integers: ");
        scanf("%d %d", &num1, &num2);

        if(isMultiple(num1, num2))
        {
            printf("%d is a multiple of %d\n", num2, num1);
        }
        else
        {
            printf("%d is NOT a multiple of %d\n", num2, num1);
        }

        printf("Check another pair? (y/n): ");
        scanf(" %c", &choice);

    } while(choice == 'y' || choice == 'Y');

    return 0;
}

int isMultiple(int num1, int num2)
{
    if(num2 % num1 == 0)
        return 1;
    else
        return 0;
}