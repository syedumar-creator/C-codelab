// Write a program to sort an array using Bubble Sort. Restriction: You are not allowed to use array subscripting arr[i]; you must use pointer notation *(ptr + i) for all access.
 #include <stdio.h>
#include <stdlib.h> // Necessary for malloc
//gaur se prhna 


void swap(int *n, int *m) {
    *n=*n+*m;
    *m = *n-*m;
    *n=*n-*m;
}

// bubble sort logic using pointer to pointer or array of pointers
void bubblesort(int *r[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            // Compare the values pointed to by the pointers
            if (**(r+j) > **(r+j+1)) {
                // Swap the values at those addresses
                swap(*(r+j) , *(r+j+1));
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the size: ");
    scanf("%d", &n);

    // Topic 10: Array of Pointers
    int *p[n]; 

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        // IMPORTANT: Allocate memory for each pointer first!
        p[i] = (int *)malloc(sizeof(int)); 
        scanf("%d", p[i]); // p[i] is already an address
    }

    bubblesort(p, n);

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *p[i]); // Dereference to see the value
        free(&p[i]); // Clean up memory (Good practice)
    }

    return 0;
}