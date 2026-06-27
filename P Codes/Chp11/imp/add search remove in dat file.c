#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
    char name[50];
};

void addRecord() {
    FILE *fp = fopen("students.dat", "ab");

    struct Student s;

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter Name: ");
    scanf("%s", s.name);

    fwrite(&s, sizeof(struct Student), 1, fp);

    fclose(fp);

    printf("Record Added Successfully!\n");
}

void searchRecord() {
    FILE *fp = fopen("students.dat", "rb");

    struct Student s;
    int id, found = 0;

    printf("Enter ID to Search: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.id == id) {
            printf("\nRecord Found\n");
            printf("ID: %d\n", s.id);
            printf("Name: %s\n", s.name);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Record Not Found!\n");

    fclose(fp);
}

void removeRecord() {
    FILE *fp = fopen("students.dat", "rb");
    FILE *temp = fopen("temp.dat", "wb");

    struct Student s;
    int id, found = 0;

    printf("Enter ID to Delete: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.id == id) {
            found = 1;
            continue;
        }

        fwrite(&s, sizeof(struct Student), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove("students.dat");
    rename("temp.dat", "students.dat");

    if (found)
        printf("Record Deleted Successfully!\n");
    else
        printf("Record Not Found!\n");
}

int main() {
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Add Record\n");
        printf("2. Search Record\n");
        printf("3. Remove Record\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addRecord();
                break;
            case 2:
                searchRecord();
                break;
            case 3:
                removeRecord();
                break;
            case 4:
                printf("Program Ended.\n");
                break;
            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}