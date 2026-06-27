#include <stdio.h>
struct add {
   char city[10];
   char state[10];
    int pin;
};
struct per{
    char name[10];
    struct add a;
};
int main(void){
    struct per p[3];
    int i;
    for(int i=0;i<3;i++){
    printf("Enter details:");
    scanf("%s %s %s %d", p[i].name,p[i].a.city,p[i].a.state,&p[i].a.pin);}
    printf("Details are:");
    for(int i=0;i<3;i++){
    printf("%s %s %s %d", p[i].name,p[i].a.city,p[i].a.state,&p[i].a.pin);}
}