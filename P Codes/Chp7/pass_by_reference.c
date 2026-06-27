#include<stdio.h>
void incr (int p)
{
    p = p + 1 ; // it didnt work propoerly bcz its local variable
    printf("a in local variable function = %d \n" , p );
}
void inc (int *p)
{
    *p = (*p) + 1 ;
}
void ince (int *p)
{
    *p = (*p) - 1 ;
}
int main()
{   // call by reference
int a ;
a =10 ; 
 inc (&a);  // static behaviour because it makes global variable
printf("a = %d \n", a);
ince(&a);
printf("a = %d \n", a);
incr (a); // it didnt work propoerly bcz its local variable
printf("a = %d\n" , a );
}