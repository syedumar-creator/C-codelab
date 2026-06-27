
// Write a program that uses a Function Pointer to point to either an ascending or descending comparison function, and pass that pointer into a Sort function." (This is the most common way to test Topic 11).
#include <stdio.h>
void swap(int *element1 , int *element2)
{
    int temp = *element1;
     *element1=*element2;
 *element2 = temp ;
}
void sort( int *p , int size)
{  for ( int  j = 0 ; j  < size -1 ; j++)
    {
    for(int i =0;i<size -1   ; i++)
    {      
        if( p[i]> p[i+1])
        { // address passing wih poiners 
            swap(&p[i] , &p[i+1]);
        }
    }
    }
}
int main()
{
    int n;
    printf("enter n size of array");
    scanf("%d", &n);
    int arr[n];
    printf("\n enter the elements of array : ");
    for(int i =0; i <n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n");
    int asc=0;
    int dsc =0;
    for(int i = 0 ; i < n-1 ; i++)
    {
        if(arr[i]<arr[i+1])
        {
            asc++ ;
            
        }
    }
 for(int i = 0 ; i < n-1 ; i++)
      if( arr [i] > arr[i+1])
        {
            dsc++;
        }

        if(asc== n-1)
        {
            printf(" ascending order ");

        }
        else if( dsc==n-1)
        {
                printf(" descending order ");

        }
        
        else{
            sort(arr , n);
    for(int  i = 0 ; i < n ; i++)
    {
printf("%d ", arr[i] );        
}
        }
}