#include<stdio.h>       
int incr (int m)
{
      return  printf(" value in inc function %d \n" , m);
}
int inc( int n)
{   return n=n+1;
  
}
 int main() 
 { int a;
    a=10;
   
 printf("value in main function %d  and %d \n" ,inc(a) , incr(a) );
}
