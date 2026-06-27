        #include <stdio.h>
int main(void) {
    int length, width;
    printf("Enter length: ");
    scanf("%d", &length);
    printf("Enter width: ");
    scanf("%d", &width);
    for (int i=1; i<=width; i++) {
        for (int j=1; j<=length; j++) {
            printf("* ");
        }
        printf("\n");
        }
}