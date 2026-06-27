#include <stdio.h>
#include <math.h>
int main(void) {
    float a, b, c;
    printf("Enter values: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("root 1: %.2f\n", (-b+sqrt(b*b-4*a*c))/2*a);
    printf("root 2: %.2f", (-b-sqrt(b*b-4*a*c))/2*a);
}