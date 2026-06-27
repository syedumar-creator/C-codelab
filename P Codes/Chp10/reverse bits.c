#include <stdio.h>

void printBits(unsigned int n) {
    for (int i = 31; i >= 0; i--)
        printf("%u", (n >> i) & 1);
    printf("\n");
}

unsigned int reverseBits(unsigned int n) {
    unsigned int rev = 0;

    for (int i = 0; i < 32; i++) {
        rev = (rev << 1) | (n & 1);
        n >>= 1;
    }

    return rev;
}

int main() {
    unsigned int num, reversed;

    printf("Enter a number: ");
    scanf("%u", &num);

    printf("Before reversing:\n");
    printBits(num);

    reversed = reverseBits(num);

    printf("After reversing:\n");
    printBits(reversed);

    return 0;
}