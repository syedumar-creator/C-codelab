#include <stdio.h>

int gcd(int a, int b) {
    // Base case
    if (b == 0) return a;

    // Recursive case
    return gcd(b, a % b);
}

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}