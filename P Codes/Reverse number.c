#include <stdio.h>
int main(void) {
    int num, reverse=0, remainder;
    printf("Enter 4 digit number:");
    scanf("%d", &num);
    while (num!=0) {
        remainder=num%10;
        reverse=reverse*10+remainder;
        num=num/10;
    }
    printf("Reverse is= %d\n", reverse);
}