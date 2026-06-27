#include <stdio.h>
  int add(int a , int b)
{
    return a+b;
}
void print(char  * name)
{
    printf("\n hello %s" , name);
}
int main ()
{
  
    int (*p)(int c , int d) = add ;
    void (*pt)(char * name)= print;
 printf ("%d", (*p)(2,3));
  (*pt)("tom");
}