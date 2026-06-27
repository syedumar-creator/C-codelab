#include <stdio.h>
int sum( int A[]) // here when a array is defined in a function it takes it as a pointer not array 
{   int i , sum = 0 ;
     int size = sizeof(A) / sizeof(A[0]);//[0]);                                                                                            //sizeof(A) is treated as the size of the pointer it is obviously equal to the data type defined to it that is integer       
printf(" funct size of A =%d , size of A[0] = %d" , sizeof(A), sizeof(A[0]));
   for (i = 0 ; i < size ; i++)
   sum+= A[i];
   return sum;
}
int main ()
{
int A[]={1,2,3,4,5};
printf("%d" , sum(A));
printf("main size of A =%d , size of A[o] %d" , sizeof(A), sizeof(A[0]));
}                            // here size is treated as arr