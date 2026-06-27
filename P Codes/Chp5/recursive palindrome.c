#include <stdio.h>

int reverseNumber(int n, int rev) {

    if(n == 0)
        return rev;

    rev = rev * 10 + (n % 10);

    return reverseNumber(n / 10, rev);
}

int main() {

    int num;

    scanf("%d", &num);

    int reversed = reverseNumber(num, 0);

    if(num == reversed)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}