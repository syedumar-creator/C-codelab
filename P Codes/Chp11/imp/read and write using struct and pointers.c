#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    int id;
    char name[50];
    float cgpa;
};

void writeRecord(FILE *fp, struct Student *s);
void readRecords(FILE *fp);

int main()
{
    FILE *fp;

    struct Student s1, s2;

    s1.id = 1;
    strcpy(s1.name, "Umar");
    s1.cgpa = 3.75;

    s2.id = 2;
    strcpy(s2.name, "Ali");
    s2.cgpa = 3.60;

    /* Open file for binary writing */
    fp = fopen("students.dat", "wb");

    if(fp == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    writeRecord(fp, &s1);
    writeRecord(fp, &s2);

    fclose(fp);

    /* Open file for binary reading */
    fp = fopen("students.dat", "rb");

    if(fp == NULL)
    {
        printf("File could not be opened\n");
        return 1;
    }

    readRecords(fp);

    fclose(fp);

    return 0;
}

void writeRecord(FILE *fp, struct Student *s)
{
    fwrite(s, sizeof(struct Student), 1, fp);
}

void readRecords(FILE *fp)
{
    struct Student temp;

    printf("Records in file:\n\n");

    while(fread(&temp, sizeof(struct Student), 1, fp) == 1)
    {
        printf("ID   : %d\n", temp.id);
        printf("Name : %s\n", temp.name);
        printf("CGPA : %.2f\n\n", temp.cgpa);
    }
}