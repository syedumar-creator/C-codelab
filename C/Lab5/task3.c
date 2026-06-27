#include <stdio.h>
int main(void) {
    int n;
    int i;
    int fact = 1;
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if(n<0) {
        printf("Invalid Number\n");
        return 0;
}
    for(i = 1; i <= n; i++) {
        fact = fact * i;
    }
    printf("Factorial = %d\n", fact);

    int a=0, b=1, sum;
    printf("Fibonacci series: ");
    for(i=1; i<=n; i++) {
        printf("%d ", a);
        sum=a+b;
        a=b;
        b=sum;
    }
}