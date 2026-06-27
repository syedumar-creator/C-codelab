#include <stdio.h>
struct student{
    char name[20];
    int age;
};
int main(){
    struct student a={"Umar",20};
    struct student b=a;
    printf("%s %d\n",b.name,b.age);
}
