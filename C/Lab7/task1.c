#include <stdio.h>
#define PI 3.14
float areaSphere(float radius) {
    return 4*PI*radius*radius;
}
float areaCylinder(float radius, float height) {
    return 2*PI*radius*(radius+height);
}
float areaCone(float radius, float length) {
    return PI*radius*(radius+length);
}
int main (void) {
    float radius, height, length;
    printf("Enter Radius of Sphere: ");
    scanf("%f", &radius);
    printf("Area of Sphere=%.2f\n", areaSphere(radius));
    printf("Enter Radius & Height of Cylnder: ");
    scanf("%f %f", &radius, &height);
    printf("Area of Cylinder is:%.2f\n", areaCylinder(radius, height));
    printf("Enter Radius & Length of Cone: ");
    scanf("%f %f", &radius, &length);
    printf("Area of Cone :%.2f\n", areaCone(radius, length));
}