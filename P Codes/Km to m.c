#include <stdio.h>
int main (void) {
    int kilometer;
    printf("Enter kms: ");
    scanf("%d", &kilometer);
    printf("Meters = %d", 1000*kilometer);
}