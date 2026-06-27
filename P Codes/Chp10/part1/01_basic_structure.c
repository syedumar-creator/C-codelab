#include <stdio.h>
struct student {
    char name[50];
    int age;
    float gpa;
};
int main() {
    struct student s = {"Ali", 20, 3.7f};
    printf("%s %d %.2f\n", s.name, s.age, s.gpa);
    return 0;
}
