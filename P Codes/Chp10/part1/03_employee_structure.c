#include <stdio.h>
struct employee {
    char firstName[20];
    char lastName[20];
    int age;
    double salary;
};
int main() {
    struct employee e={"John","Doe",30,25000};
    printf("%s %s %d %.2f\n",e.firstName,e.lastName,e.age,e.salary);
}
