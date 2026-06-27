#include <stdio.h>
int main (void) {
    int p, r, t;
    printf("Enter values: ");
    scanf("%d %d %d", &p, &r, &t);
    printf("Calculate SI: %d", p*r*t/100);
} 