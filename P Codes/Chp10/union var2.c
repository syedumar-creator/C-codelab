#include <stdio.h>

union floatingPoint
{
    float f;
    double d;
    long double x;
};

int main()
{
    union floatingPoint u;

    printf("Enter a float value: ");
    scanf("%f", &u.f);

    printf("\nStored as float:\n");
    printf("float       = %f\n", u.f);
    printf("double      = %lf\n", (double)u.f);
    printf("long double = %Lf\n", (long double)u.f);

    printf("\nEnter a double value: ");
    scanf("%lf", &u.d);

    printf("\nStored as double:\n");
    printf("float       = %f\n", (float)u.d);
    printf("double      = %lf\n", u.d);
    printf("long double = %Lf\n", (long double)u.d);

    printf("\nEnter a long double value: ");
    scanf("%Lf", &u.x);

    printf("\nStored as long double:\n");
    printf("float       = %f\n", (float)u.x);
    printf("double      = %lf\n", (double)u.x);
    printf("long double = %Lf\n", u.x);

    return 0;
}