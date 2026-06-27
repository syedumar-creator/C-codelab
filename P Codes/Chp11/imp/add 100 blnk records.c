#include <stdio.h>

struct Person {
    int id;
    char name[50];
    int age;
};

int main() {
    FILE *fp = fopen("persons.txt", "w");

    struct Person p = {0, "", 0}; // blank record

    for (int i = 1; i <= 100; i++) {
        fprintf(fp, "%d %s %d\n", p.id, p.name, p.age);
    }

    fclose(fp);

    printf("100 blank records added successfully.\n");

    return 0;
}