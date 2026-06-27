#include <stdio.h>

struct Student {
    int id;
    char name[50];
};

void createBlankRecords() {
    FILE *fp = fopen("students.dat", "wb");

    struct Student s = {0, ""};   // blank record

    for (int i = 0; i < 100; i++) {
        fwrite(&s, sizeof(struct Student), 1, fp);
    }

    fclose(fp);

    printf("100 blank records created successfully!\n");
}

int main() {
    createBlankRecords();
    return 0;
}