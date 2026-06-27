#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char phone[20];

    printf("Enter phone number: ");
    fgets(phone, sizeof(phone), stdin);

    char *area = strtok(phone, "()- ");
    char *first = strtok(NULL, "()- ");
    char *last = strtok(NULL, "()- ");

    char number[10];
    strcpy(number, first);
    strcat(number, last);

    printf("Area Code: %s\n", area);
    printf("First 3 Digits: %s\n", first);
    printf("Last 4 Digits: %s\n", last);

    printf("Area Code Integer: %d\n", atoi(area));
    printf("Phone Number Integer: %d\n", atoi(number));

    return 0;
}