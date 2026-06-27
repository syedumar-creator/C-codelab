#include <stdio.h>
struct employee{
    char name[20];
    int age;
};
void show(struct employee e){
    printf("%s %d\n",e.name,e.age);
}
int main(){
    struct employee e={"Ali",22};
    show(e);
}
