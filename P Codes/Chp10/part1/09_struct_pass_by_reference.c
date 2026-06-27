#include <stdio.h>
struct employee{
    char name[20];
    int age;
};
void incrementAge(struct employee *e){
    e->age++;
}
int main(){
    struct employee e={"Ali",22};
    incrementAge(&e);
    printf("%d\n",e.age);
}
