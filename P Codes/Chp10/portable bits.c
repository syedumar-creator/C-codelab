#include <stdio.h>

void displayBits(unsigned int value) {
    int size = sizeof(unsigned int) * 8;

    for (int i = size - 1; i >= 0; i--) {
        printf("%d", (value >> i) & 1);
    }

    printf("\n");
}