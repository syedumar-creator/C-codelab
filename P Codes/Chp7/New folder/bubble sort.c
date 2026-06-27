#include <stdio.h>
#define SIZE 10
void swap(int *element1Ptr, int *element2Ptr) {
int hold = *element1Ptr;
*element1Ptr = *element2Ptr;
*element2Ptr = hold; }
 void bubbleSort(int * const array, size_t size) {
 for (int pass = 0; pass < size- 1; ++pass) {
 for (size_t j = 0; j < size- 1; ++j) {
 if (array[j] > array[j + 1]) {
 // Pass ADDRESSES of elements to swap
 swap(&array[j], &array[j + 1]);
 }
 }
 }
 }

 int main(void) {
 int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};

 printf("Data in original order:\n");
for (size_t i = 0; i < SIZE; ++i) {
 printf("%4d", a[i]);
 }

 bubbleSort(a, SIZE);

 printf("\nData in ascending order:\n");
 for (size_t i = 0; i < SIZE; ++i) {
 printf("%4d", a[i]);
 }}