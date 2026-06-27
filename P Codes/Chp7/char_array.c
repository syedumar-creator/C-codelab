#include<stdio.h>
#include <string.h>
int main ()
{
char c[20]="pom"; //without braces or null
printf("%s \n", c);
char k[2]="wot"; //without braces or null
printf("%s \n", k);
char d[]="kuni";     // without size , braces , null
printf("%s \n", d);
char e[3]={'j','o','H','n'}; //without null
printf("%s \n", e);
char z[5]={'J','O','H','N','\0'};//with everything
printf("%s \n", z);
printf("%d \n", sizeof(d));
 int len = strlen(d) ;
printf("%d \n", len);
char C1[6]="hello";
char *c2 = C1 ;
// printf("%d" , *c2);
// printf("%d" , *c2);
// printf("%d" , *c2[2]);
// printf("%d" , *c2[2]);
// c2[0] = 'A';
}