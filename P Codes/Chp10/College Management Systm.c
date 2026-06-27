#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float cgpa;
};

struct Teacher {
    int id;
    char name[50];
    char subject[30];
};

struct Staff {
    int id;
    char name[50];
    char department[30];
};

int main() {
    struct Student s[2];
    struct Teacher t[2];
    struct Staff st[2];

    int i;

    // Input Students
    printf("Enter Student Details:\n");
    for(i = 0; i < 2; i++) {
        printf("\nStudent %d ID: ", i + 1);
        scanf("%d", &s[i].id);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);
    }

    // Input Teachers
    printf("\nEnter Teacher Details:\n");
    for(i = 0; i < 2; i++) {
        printf("\nTeacher %d ID: ", i + 1);
        scanf("%d", &t[i].id);

        printf("Name: ");
        scanf("%s", t[i].name);

        printf("Subject: ");
        scanf("%s", t[i].subject);
    }

    // Input Staff
    printf("\nEnter Staff Details:\n");
    for(i = 0; i < 2; i++) {
        printf("\nStaff %d ID: ", i + 1);
        scanf("%d", &st[i].id);

        printf("Name: ");
        scanf("%s", st[i].name);

        printf("Department: ");
        scanf("%s", st[i].department);
    }

    // Display Students
    printf("\n\n--- Student Records ---\n");
    for(i = 0; i < 2; i++) {
        printf("ID: %d, Name: %s, CGPA: %.2f\n",
               s[i].id, s[i].name, s[i].cgpa);
    }

    // Display Teachers
    printf("\n--- Teacher Records ---\n");
    for(i = 0; i < 2; i++) {
        printf("ID: %d, Name: %s, Subject: %s\n",
               t[i].id, t[i].name, t[i].subject);
    }

    // Display Staff
    printf("\n--- Staff Records ---\n");
    for(i = 0; i < 2; i++) {
        printf("ID: %d, Name: %s, Department: %s\n",
               st[i].id, st[i].name, st[i].department);
    }

    return 0;
}