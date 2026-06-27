#include <stdio.h>
#include <math.h>
int main(void) {
    double a=10, b=5, c=15, d=20, theta=45, pi=3.14;
    theta = theta * pi/180;
    printf("Result= %1f", sqrt( pow((a/b)*sin(theta), a/pow(b, 2)) + pow((b/a)*cos(theta), 1.0/(a+b)) ) / ((c*tan(theta)) - (d/c)));
}