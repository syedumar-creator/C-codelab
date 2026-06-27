#include <stdio.h>
#include <string.h>
int main(){char a[20];char b[]="Copy";memcpy(a,b,5);printf("%s",a);return 0;}