#include <stdio.h>
#include <string.h>
int main(){char s[]="Programming"; char *p=strpbrk(s,"aeiou"); if(p) printf("%s",p); return 0;}