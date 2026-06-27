#include <stdio.h>

struct Employee {
    int id;
    union {
        float salary;
        int hoursWorked;
    };
};

int main() {
    struct Employee e;
    e.id = 1;
    e.salary = 50000.0f;

    printf("%.2f\n", e.salary);
    return 0;
}