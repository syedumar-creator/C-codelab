#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    FILE *fp;
    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    srand(time(NULL));

    for (int i = 1; i <= 500; i++) {
        int age = 18 + rand() % 8;      // 18-25
        int marks = 50 + rand() % 51;   // 50-100

        fprintf(fp, "%d Student%d %d %d\n",
                i, i, age, marks);
    }

    fclose(fp);

    printf("500 random records added successfully.\n");

    return 0;
}