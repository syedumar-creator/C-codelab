#include <stdio.h>
int main()
{ int a = 1 , s= 2 ,d= 3 ;
    int  *p[3]={&a, &s , &d};
for(int  i =0 ; i < 3; i++)
printf("%d ", **(p+i));

}