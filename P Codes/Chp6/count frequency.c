 #include <stdio.h>
  #define SIZE 10
 #define FREQ_SIZE 6 // Index 0 unused, 1-5 for values

 int main(void) {
 int data[SIZE] = {3, 1, 4, 1, 5, 2, 3, 3, 1, 2};
 int frequency[FREQ_SIZE] = {0};

 // Count frequencies
 for (int i = 0; i < SIZE; ++i) {
 ++frequency[data[i]];
 }

 // Print results
 printf("Value\tFrequency\n");
 for (int i = 1; i < FREQ_SIZE; ++i) {
 printf("%zu\t%d\n", i, frequency[i]);
 }}