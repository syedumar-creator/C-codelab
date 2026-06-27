#include <stdio.h>
#include <string.h>
int main(){char s[]="Home Sweet Home";memmove(s,&s[5],10);printf("%s",s);return 0;}