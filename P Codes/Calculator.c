#include <stdio.h>
 int main(void) {
    int num1, num2, choice;
    printf("Enter 3 numbers (1-4): ");
    scanf("%d %d %d", &num1, &num2, &choice);
    if (choice == 1)
    printf("Result: %d", num1 + num2);
    else if (choice == 2)
    printf("Result: %d", num1 - num2);
    else if (choice == 3)
    printf("Result: %d", num1 * num2);
    else if (choice == 4 && num2 != 0)
    printf("Result: %d", num1 / num2);
    else
    printf("Invalid choice");
 }