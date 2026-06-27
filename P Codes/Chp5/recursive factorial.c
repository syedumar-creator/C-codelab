#include <stdio.h>

// Recursive function
int factorial(int n) {
    // Base case
    if (n == 0 || n == 1) return 1;

    // Recursive case
    return n * factorial(n - 1);
}

int main() {
    int i;
    printf("Factorial Results:\n");
    for (i = 0; i <= 10; i++) {
        printf("factorial(%d) = %d\n", i, factorial(i));
    }
    return 0;
}