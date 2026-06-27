#include <stdio.h>
int main() {
    char name[50];
    int rollNo;
    float m1,m2,m3;
    scanf("%49s",name);
    scanf("%d",&rollNo);
    scanf("%f%f%f",&m1,&m2,&m3);
    printf("Average: %.2f\n",(m1+m2+m3)/3.0);
    return 0;
}