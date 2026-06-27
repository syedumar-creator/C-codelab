#include<stdio.h>
int main()
{
    int x = 2 ;
    int y =3 ;
   int * const p = &x ;  // gives
      int *  pt = &y ;
     *p = 7 ;
      *pt = 3 ;
    
      printf (" %d and %d ", *p , *pt);
}