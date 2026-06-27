#include <stdio.h>
#include <string.h>
int main(){char *p=(char*)memchr("This is a string",'r',16);printf("%s",p);return 0;}