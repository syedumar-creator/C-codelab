#include <stdio.h>
#include <stdlib.h>
int main(){
    char s[]="51.2abc";
    char *p;
    double d=strtod(s,&p);
    printf("%.1lf\n",d);
    printf("%s",p);
    return 0;}