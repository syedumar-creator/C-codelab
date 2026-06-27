#include <stdio.h>

int binarySearch(int arr[], int n, int key) {

    int low = 0, high = n - 1, mid;

    while(low <= high) {

        mid = (low + high) / 2;

        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

int main() {

    int arr[5] = {2, 4, 6, 8, 10};
    int key, result;

    scanf("%d", &key);

    result = binarySearch(arr, 5, key);

    if(result == -1)
        printf("Not found");
    else
        printf("Found at %d", result);

    return 0;
}