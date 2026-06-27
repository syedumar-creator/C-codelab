#include <stdio.h>

int main() {

    int arr[100], n, sum = 0;
    float mean;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    mean = (float)sum / n;

    printf("Mean = %.2f", mean);

    return 0;
}