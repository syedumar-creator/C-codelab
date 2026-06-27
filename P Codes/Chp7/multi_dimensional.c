#include <stdio.h>
int main ()
{
int B[2][3] ={
{2 , 3,6} , { 4, 5,8}} ;
// B[0][0]=2;
// B[0][1]=3;
// B[0][2]=6;
// B[1][0]=4;
// B[1][1]=5;
// B[1][2]=8;
int(*p)[3]=B;
for(int i = 0 ; i < 2 ; i++)
{ 
   for(int j = 0 ; j < 3 ; j++) 
   {
    printf("%d",*(*(p+i)+j));
   }
   
    printf("\n" );
}

}