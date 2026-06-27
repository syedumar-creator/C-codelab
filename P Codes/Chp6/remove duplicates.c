#include <stdio.h>
 #define SIZE 8
 int main(void) {
 int arr[SIZE] = {1, 2, 2, 3, 4, 4, 5, 5};
 printf("Unique elements: ");
 for (int i = 0; i < SIZE; ++i) {
 int isDuplicate = 0;
 for (int j = 0; j < i; ++j) {
 if (arr[i] == arr[j]) {
isDuplicate = 1;
 break;}}
 if (!isDuplicate) {
 printf("%d ", arr[i]);}}
 return 0;
}