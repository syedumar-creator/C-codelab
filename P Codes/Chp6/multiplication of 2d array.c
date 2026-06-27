#include <stdio.h>

int main() {
    int matrix1[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int matrix2[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int result[2][2] = {{0, 0}, {0, 0}};

    // Multiply matrices
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++) {
            for (int k = 0; k < 3; k++) {
                result[row][col] += matrix1[row][k] * matrix2[k][col];
            }
        }
    }

    // Print Matrix 1
    printf("Matrix 1 [2x3]:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 3; col++)
            printf("%d ", matrix1[row][col]);
        printf("\n");
    }

    // Print Matrix 2
    printf("\nMatrix 2 [3x2]:\n");
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 2; col++)
            printf("%d ", matrix2[row][col]);
        printf("\n");
    }

    // Print Result
    printf("\nResult [2x2]:\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 2; col++)
            printf("%d ", result[row][col]);
        printf("\n");
    }

    return 0;
}