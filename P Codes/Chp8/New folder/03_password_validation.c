#include <stdio.h>
#include <ctype.h>
int main(){
    char p[20];int d=0,u=0,l=0;
    scanf("%19s",p);
    for(int i=0;p[i]!='\0';i++)
    {if(isdigit(p[i]))d=1;
        if(isupper(p[i]))u=1;
        if(islower(p[i]))l=1;}
        printf((d&&u&&l)?"Strong":"Weak");
        return 0;}