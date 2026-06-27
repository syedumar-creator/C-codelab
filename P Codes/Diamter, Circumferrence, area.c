#include <stdio.h>
int main(void) {
    float radius;
    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    printf("Diameter = %.2f\n", 2*radius);
    printf("Circumference = %.2f\n", 2*3.14*radius);
    printf("Area = %.2f\n", 3.14*radius*radius);
}