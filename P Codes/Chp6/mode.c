#include <stdio.h>

int main() {

    int arr[100], n;
    int maxCount = 0, mode;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++) {

        int count = 0;

        for(int j = 0; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }

        if(count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }

    printf("Mode = %d", mode);

    return 0;
}