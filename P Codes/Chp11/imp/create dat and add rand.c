#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Student {
    int id;
    char name[20];
    int age;
    int marks;
};

int main() {
    FILE *fp;
    struct Student s;

    fp = fopen("students.dat", "wb");

    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    srand(time(NULL));

    for (int i = 1; i <= 500; i++) {
        s.id = i;
        sprintf(s.name, "Student%d", i);
        s.age = 18 + rand() % 8;      // 18-25
        s.marks = 50 + rand() % 51;   // 50-100

        fwrite(&s, sizeof(struct Student), 1, fp);
    }

    fclose(fp);

    printf("500 random records added to students.dat\n");

    return 0;
}