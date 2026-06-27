#include <stdio.h>
int main(void) {
    int choice, a ,b;
    while (1) {
        printf("Menu is:\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if (choice == 5) {
            printf("Exiting program\n");
            break;
        }
        if (choice < 1||choice > 5) {
            printf("Invalid Choice\n");
            continue;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        if (choice==1) {
            printf("Sum is= %d\n", a+b);
        }
        else if (choice==2) {
            printf("Subtract is= %d\n", a-b);
        }
        else if (choice==3) {
            printf("Multiply is= %d\n", a*b);
        }
        else if (choice==4) {
            if (b==0) {
                printf("Cannot divide by zero\n");
            } else {
                printf("Divide is= %d\n", a/b);
            }
        }
    }
}