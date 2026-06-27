#include <stdio.h>
struct employee{
    char firstName[20];
    char lastName[20];
    int age;
    double salary;
};
int main(){
    struct employee e1={"Jane","Smith",25,50000};
    struct employee e2={"Ali"};
    struct employee e3={0};
    printf("%s\n",e1.firstName);
    printf("%s\n",e2.firstName);
    printf("%d\n",e3.age);
}
