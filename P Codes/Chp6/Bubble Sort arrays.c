#include <stdio.h>
void bubbleSort(int a[], int size) {
// Outer loop: number of passes
 for (int pass = 1; pass < size; ++pass) {

 // Inner loop: comparisons per pass
 for (int i = 1; i < size; ++i) {

 // Compare adjacent elements
 if (a[i] > a[i + 1]) {
// Swap them
 int temp = a[i];
 a[i] = a[i + 1];
 a[i + 1] = temp;
 }
 }}
 for(int i=0;i<size;i++){
printf("%d",a[i]); }
 }
 int main(void){
   int a[]={1,3,4,2};
    bubbleSort(a,4);
}