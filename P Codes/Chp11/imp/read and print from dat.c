#include <stdio.h>

struct Student {
    int id;
    char name[30];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;

    fp = fopen("students.dat", "rb");

    if (fp == NULL) {
        printf("File not found!\n");
        return 1;
    }

    printf("ID\tName\t\tMarks\n");
    printf("--------------------------------\n");

    while (fread(&s, sizeof(s), 1, fp) == 1) {
        printf("%d\t%-15s %.2f\n", s.id, s.name, s.marks);
    }

    fclose(fp);
    return 0;
}