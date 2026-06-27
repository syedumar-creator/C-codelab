#include <stdio.h>
int main(void) {
    int one;
    printf("Enter value: ");
    scanf("%d", &one);
    if(one%2==0)
        printf("even");
    else
        printf("odd");
}