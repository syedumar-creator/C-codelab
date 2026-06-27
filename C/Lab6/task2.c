#include <stdio.h>
int main(void) {
    int n, sum=0, product;

    while(1) {
        printf("Enter zero to stop\n");
        printf("Enter an integer: ");
        scanf("%d", &n);
        if(n==0) {
            break;
        }
        else if(n>0) {
            sum+=n;
            product=0;
        }
        else if(n<0) {
            product=-1;
            product*=n;
        }
    }
    printf("\nSum of positive numbers= %d\n", sum);
    printf("Product of negative numbers= %d\n", product);
}