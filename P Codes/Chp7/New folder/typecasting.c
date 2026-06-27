#include<stdio.h> 
int main()
{
    int a = 1239;
    int *p=&a;
    printf("size of integer is %d bytes \n" , sizeof(int));
    printf("address = %p  , value = %d \n" , p, *p);
    printf("address = %p, value = %d \n " , p+1, *(p+1) ); // here due tp the wrong format specifier it shows 0 in the result 
    char * p0= (char *)p;
    printf("size of char is %d bytes \n" , sizeof(char));
    printf("address = %p , value = %d", p0 ,*p0);
    printf("address = %p , value = %d", p0+1 ,*(p0+1));
    // int has 4 ytes so it gives 4 digit value
    // char has 1 byte , for each digit , there is one byte , but since it limits with char data type so the value shown  is "1" only
float (*p1)=(float *)p;
printf("\n value in float is : %d", *p1);
}