#include<stdio.h>
int main()
{
    int a;
    int* p = &a;
    printf("enter :");
    scanf("%d" , &a);
//  understanding pointers
//let value of a=2 
   
 printf("value of a        %d \n" , a );     // a=2  
    printf("value of p     %d \n" , p );     //gives the address (in decimal) where value of a is stored
    printf("value of &a    %d \n" , &a );    //gives the address (in decimal)  where value of a is stored
    printf("value of &p    %d \n" , &p);     //gives the address (in decimal )of p variable 
    printf("value of *p    %d \n" , *p );    // gives the value = 2
    //   "%p" print the memory address stored in a pointer.
    printf("value of a     %p \n" , a);      //shows the value as "00000002"
    printf("value of &a    %p \n" , &a );    //shows the memory address  of a (in hexa)
    printf("value of p     %p \n" , p );     //shows the memory address  of a (in hexa)
    printf("value of &p    %p \n" , &p);     //shows the memory address  of p (in hexa)
    printf("value of *p    %p \n" , *p );    //shows the value as "00000002"


     printf("value of a+1  %d \n" , a+1 );     // a=2 + 1 = 3 
    printf("value of p+1   %d \n" , p+1 );     //gives the address (in decimal) where value of a is stored and adds 1 ( 4 bytes ) in it so now its 6422304 from 6422300
    printf("value of &a+1  %d \n" , &a+1 );    //gives the address (in decimal)  where value of a is stored and adds 1 ( 4 bytes ) in it so now its 6422304 from 6422300
    printf("value of &p+1  %d \n" , &p+1);     //gives the address (in decimal )of p variable  and adds 1 ( 4 bytes ) in it so now its 6422304 from 6422300
    printf("value of *p+1  %d \n" , *p+1 );    // gives the value = 2+1
    //   "%p" print the memory address stored in a pointer.
    printf("value of a+1   %p \n" , a+1);      //shows the value as "00000002"
    printf("value of &a+1  %p \n" , &a + 1 );    //shows the memory address  of a (in hexa)
    printf("value of p+1   %p \n" , p +1 ) ;     //shows the memory address  of a (in hexa) adds 4 bytes
    printf("value of &p+1  %p \n" , &p + 1);     //shows the memory address  of p (in hexa) adds 4 bytes
    printf("value of *p+1  %p \n" , *p + 1 );    //shows the value as "00000003"
    printf("lets do some jumping to some unknown variable address\n"  );   
     printf("value of *(p+1)  %p \n" , *(p + 1));    //
 printf("value of *(p+1)  %d \n" , *(p + 1));
   printf("address of (p+1)  %p \n" , (p + 1)); }