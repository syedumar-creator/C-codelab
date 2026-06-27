#include <stdio.h>
int main(void) {
    int n, i=1;
    float num, smallest;
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    printf("Enter number: ");
    scanf("%f", &smallest);
    while(i<n) {
        printf("Enter number: ");
        scanf("%f", &num);
        if(num<smallest)
        {
            smallest=num;
        }
        else
        {
            // do nothing
        }
        i++;
    }
    printf("Smallest value= %.2f\n", smallest);
}