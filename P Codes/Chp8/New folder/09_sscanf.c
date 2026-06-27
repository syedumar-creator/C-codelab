#include <stdio.h>
int main(){
    char d[]="259 0.5";
    int age;
    float m;
    sscanf(d,"%d %f",&age,&m);
    printf("%d\n %.1f",age,m);
    return 0;}