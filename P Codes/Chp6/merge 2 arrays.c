#include <stdio.h>

int main() {

    int arr1[5] = {1, 2, 3, 4, 5};
    int arr2[5] = {6, 7, 8, 9, 10};
    int merge[10];

    // Copy first array
    for(int i = 0; i < 5; i++) {

        merge[i] = arr1[i];
    }

    // Copy second array
    for(int i = 0; i < 5; i++) {

        merge[i + 5] = arr2[i];
    }

    // Print merged array
    for(int i = 0; i < 10; i++) {

        printf("%d ", merge[i]);
    }

    return 0;
}