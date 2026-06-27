#include <stdio.h>
#include <stdlib.h> // For malloc

// Function to initialize a counter
int init_counter(int start_val) {
    int count = start_val;
    return count; // Error 1
}

int main(void) {
   

    int (*counter_ptr) (int )= init_counter; 
    printf("Counter: %d\n", (*counter_ptr)(10));

    return 0;
}