// : Write a function to find the maximum element in an array using pointers
#include<stdio.h>
int main()
{
    int m[5]={1,2,8,3,4};
 
    int *max= m [0];
    for (int i = 0 ;  i<5 ; i++)
    {
        if(max < m[i])
        {
            max = m[i];   //p[i]= *(p+i)
        }
    }
      for (int i = 0 ;  i<5 ; i++)
    printf("%d ", *(m+i));
    printf("\n max is %d ", max); // in arrays they are represented by just the name not * 
    
}