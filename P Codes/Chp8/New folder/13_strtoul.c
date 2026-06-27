#include <stdio.h>
#include <stdlib.h>
int main(){char s[]="123abc"; char *p; unsigned long n=strtoul(s,&p,10); printf("%lu\n%s",n,p); return 0;}