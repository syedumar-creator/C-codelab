#include <stdio.h>

int main() {

    int arr[5] = {1, 2, 3, 4, 5};
    int first = arr[0];

    // Shift elements to the left
    for(int i = 0; i < 4; i++) {

        arr[i] = arr[i + 1];
    }

    // Put first element at last position
    arr[4] = first;

    // Print rotated array
    for(int i = 0; i < 5; i++) {

        printf("%d ", arr[i]);
    }

    return 0;
}