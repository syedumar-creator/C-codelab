 #include <stdio.h>

 int main(void) {
 int matrix[2][3] = {
 {1, 2, 3},
 {4, 5, 6} };

 // Print all elements
 for (int row = 0; row < 2; ++row) {
 for (int col = 0; col < 3; ++col) {
printf("%d ", matrix[row][col]); }
 printf("\n"); // New line after each row
 }

 return 0;
 }