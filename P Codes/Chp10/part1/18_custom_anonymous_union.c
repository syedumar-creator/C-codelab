#include <stdio.h>

struct Employee{
    int id;
    char name[30];
    union{
        float salary;
        struct{
            int hoursWorked;
            int overtimeHours;
        };
    };
};

int main(){
    struct Employee e = {1,"Ali"};

    e.salary = 50000.0f;
    printf("Salary = %.2f\n", e.salary);

    e.hoursWorked = 40;
    e.overtimeHours = 5;

    printf("Hours=%d Overtime=%d\n", e.hoursWorked, e.overtimeHours);
    return 0;
}