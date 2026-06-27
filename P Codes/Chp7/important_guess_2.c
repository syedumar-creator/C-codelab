// "Write a function using Pass-by-Reference that takes an array and calculates the Sum, Average, and Maximum value, returning all three results back to the main function via pointers.
#include<stdio.h>
int sum(int *p , int size)
{
    int sum=0;
    for(int i=0; i <size ; i++)
    {
        sum= sum + *(p+i);
    }
    return sum;
}
int avg( int *p , int size )
{
   int sum=0;
    for(int i=0; i <size ; i++)
    {
        sum= sum + *(p+i);
    }
    return sum/size ; 
}
int max(int *p , int size)
{ // gaur se prho
    int max = *p ;
    for(int i = 0 ; i < size ; i ++)
    {
    if(max < *(p+i))
{
    max = *(p+i);
}}
return max;
}
int main()
{
    int n;
    printf("enter the size : ");
    scanf("%d", &n);
    int arr[n];
printf("\n enter the elements : ");
for(int i = 0 ; i < n ; i++)
{
    scanf("%d", &arr[i]);
}

printf("\n sum is %d", sum(arr , n ) );
printf("\n average is %d", avg(arr, n));
printf("\n maximum is %d", max(arr , n));

}