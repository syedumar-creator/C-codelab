#include <stdio.h>
void reverseArray(int *arr, size_t size) {
 int *start = arr;
 int *end = arr + size- 1;

 while (start < end) {
 int temp = *start;
 *start = *end;
 *end = temp;
start++;
 end--;
 }
 }

 int main(void) {
    
 int arr[] = {1, 2, 3, 4, 5};
 reverseArray(arr, 5);
 for(int i=0;i<5;i++)
 printf("%d", arr[i]);
}