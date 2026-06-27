#include <stdio.h>
int sum( int * A , int size)
{   int i , sum =0;                                                  
printf(" funct size of A =%d , size of A[o] = %d" , sizeof(A), sizeof(A[0]));
   for (i = 0 ; i <size ; i++)
   sum+= A[i];
   return sum;
}
int main ()
{
int A[]={1,2,3,4,5};
int size = sizeof(A)/sizeof(A[0]);
printf("\n %d " , sum(A , size));
printf(" \nmain size of A =%d , size of A[o] %d" , sizeof(A), sizeof(A[0]));
}