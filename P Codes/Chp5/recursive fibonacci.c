#include <stdio.h>

// Recursive function
int fibonacci(int n) {
    // Base cases
    if (n == 0) return 0;
    if (n == 1) return 1;

    // Recursive case
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int i;
    printf("Fibonacci Series (first 10 terms):\n");
    for (i = 0; i < 10; i++) {
        printf("fibonacci(%d) = %d\n", i, fibonacci(i));
    }
    return 0;
}