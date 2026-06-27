#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
};

void addRecord() {
    FILE *fp = fopen("students.txt", "a");

    struct Student s;

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter Name: ");
    scanf("%s", s.name);

    fprintf(fp, "%d %s\n", s.id, s.name);

    fclose(fp);

    printf("Record Added Successfully!\n");
}

void searchRecord() {
    FILE *fp = fopen("students.txt", "r");

    int searchID;
    struct Student s;
    int found = 0;

    printf("Enter ID to Search: ");
    scanf("%d", &searchID);

    while (fscanf(fp, "%d %s", &s.id, s.name) != EOF) {
        if (s.id == searchID) {
            printf("\nRecord Found:\n");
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
    FILE *fp = fopen("students.txt", "r");
    FILE *temp = fopen("temp.txt", "w");

    int deleteID;
    struct Student s;
    int found = 0;

    printf("Enter ID to Delete: ");
    scanf("%d", &deleteID);

    while (fscanf(fp, "%d %s", &s.id, s.name) != EOF) {
        if (s.id == deleteID) {
            found = 1;
            continue;
        }
        fprintf(temp, "%d %s\n", s.id, s.name);
    }

    fclose(fp);
    fclose(temp);

    remove("students.txt");
    rename("temp.txt", "students.txt");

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