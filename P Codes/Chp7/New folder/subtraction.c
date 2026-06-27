#include<stdio.h>
int main()
{
    int v[5]= {1,2,3,4,5};
    int *v1 = &v[1];
    int *v2 = &v[3];
    // int *v = v;
    v2 - v1 ;
    printf(" the difference is %d \n" ,  v2 - v1);
     printf(" the difference is %p\n" ,  v2 - v1);
       for(int i =0 ; i <5 ; i++)
       {
        printf("v %d is %p \n", i , &v[i] );
       }
}