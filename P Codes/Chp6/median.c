#include <stdio.h>

int main() {

    int arr[100], n, temp;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // sort array
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {

            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // median
    if(n % 2 == 0)
        printf("Median = %.2f", (arr[n/2 - 1] + arr[n/2]) / 2.0);
    else
        printf("Median = %.2f", (float)arr[n/2]);

    return 0;
}