 #include <stdio.h>
 #define SIZE 5

 int main(void) {
 int n[SIZE] = {19, 3, 15, 7, 11};

 printf("Element\tValue\tBar Chart\n");

 for (int i = 0; i < SIZE; ++i) {
 printf("%zu\t%d\t", i, n[i]);

 // Print asterisks
 for (int j = 1; j <= n[i]; ++j) {
 printf("*");
 }
 printf("\n");
 }
 return 0;
}