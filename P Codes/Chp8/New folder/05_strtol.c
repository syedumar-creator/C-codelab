#include <stdio.h>
#include <stdlib.h>
int main(){
    char s[]="123abc";
    char *p;
    long n=strtol(s,&p,10); //10 is base->Decimal
    printf("%ld\n %s",n,p);
    return 0;}