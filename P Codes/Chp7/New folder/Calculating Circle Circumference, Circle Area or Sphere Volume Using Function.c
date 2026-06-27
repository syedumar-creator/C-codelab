#include <stdio.h>

#define PI 3.14159

// function prototypes
void circumference(double r);
void area(double r);
void volume(double r);

int main(void) {

    double radius;
    int choice;

    // array of function pointers
    void (*funcPtr[3])(double) = {circumference, area, volume};

    while (1) {

        if (choice < 0 || choice > 2) {
            printf("Invalid choice!\n");
            continue;
        }

        printf("Enter radius: ");
        scanf("%lf", &radius);

        // function pointer call
        funcPtr[choice](radius);
    }

    return 0;
}

// functions
void circumference(double r) {
    double result = 2 * PI * r;
    printf("\n--- Circumference ---\n");
    printf("Radius = %.2f\n", r);
    printf("Result = %.2f\n", result);
}

void area(double r) {
    double result = PI * r * r;
    printf("\n--- Area ---\n");
    printf("Radius = %.2f\n", r);
    printf("Result = %.2f\n", result);
}

void volume(double r) {
    double result = (4.0 / 3.0) * PI * r * r * r;
    printf("\n--- Volume of Sphere ---\n");
    printf("Radius = %.2f\n", r);
    printf("Result = %.2f\n", result);
}