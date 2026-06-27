#include <stdio.h>
#include <string.h>
int main(){char a[10];memset(a,'*',9);a[9]='\0';printf("%s",a);return 0;}