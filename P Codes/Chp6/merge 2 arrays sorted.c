#include <stdio.h>

int main() {

    int a[5] = {1, 3, 5, 7, 9};
    int b[5] = {2, 4, 6, 8, 10};
    int c[10];

    int i = 0, j = 0, k = 0;

    // Merge while sorting (two-pointer method)
    while(i < 5 && j < 5) {

        if(a[i] < b[j]) {
            c[k] = a[i];
            i++;
        }
        else {
            c[k] = b[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of a
    while(i < 5) {
        c[k] = a[i];
        i++;
        k++;
    }

    // Copy remaining elements of b
    while(j < 5) {
        c[k] = b[j];
        j++;
        k++;
    }

    // Print merged sorted array
    for(int x = 0; x < 10; x++) {
        printf("%d ", c[x]);
    }

    return 0;
}