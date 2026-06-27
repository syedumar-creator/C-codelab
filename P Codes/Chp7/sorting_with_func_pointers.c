//bubble sort in descending order 
#include <stdio.h>
bubblesort( int *p , int size)
{
    for(int round = 0 ; round < size-1  ; round ++)
    {
        for(int i = 0 ; i < size-1 ; i++){
            if(*(p+i) > *(p+i+1))
            {
                swap( (p+i), (p+i+1));
            }
        }
    }
}
swap(int *ptr1 ,int  *ptr2)
{
    int temp = *ptr1;
    *ptr1  = *ptr2 ;
    *ptr2 = temp ;
}
int main ()
{ int n ; 
    printf("enter the size "); 
    scanf("%d", &n);

    int ar[n];

    printf("original form\n ");
    for(int i = 0 ; i<n; i++){
        scanf("%d", (ar+i)); // dont add any space in scanf 
    }
    bubblesort ( ar , n);
    printf("\n");
        for(int i = 0 ; i < n  ; i ++){
        printf("%d ", ar[i]);
    }}