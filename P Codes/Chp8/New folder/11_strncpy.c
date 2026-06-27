#include <stdio.h>
#include <string.h>
int main(){
    char a[]="Programming";
    char b[6];
    strncpy(b,a,5);
    b[5]='\0';
    printf("%s",b);
    return 0;}