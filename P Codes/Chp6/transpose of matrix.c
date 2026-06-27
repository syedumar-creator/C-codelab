#include <stdio.h>

int main() {

    int a[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int t[3][2];

    // Transpose logic
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            t[j][i] = a[i][j];
        }
    }

    // Print transpose
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }

    return 0;
}