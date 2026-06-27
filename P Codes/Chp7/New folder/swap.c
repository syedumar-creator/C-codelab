// swaping two arrays
#include <stdio.h>
int main()
{
    int a , b;
    int *p=&a ;
    int *q = &b ;
    printf("enter the first value : ");
    scanf("%d", p );
    printf("\n enter the second value : ");
    scanf("%d", q );
    int temp = *p;
    *p = *q;
     *q = temp ;
    printf("the value of a is : %d", *p);
      printf("\n the value of b is : %d", *q);
}