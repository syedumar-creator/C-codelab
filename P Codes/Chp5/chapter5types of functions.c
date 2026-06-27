//4 types of functions                               
//  TYPE 1.NO ARGUMENT NO RETURN VALUE 
// tab use kr skty hain jab input fixed hoti hay 
// jab perenthesies() me kuch bhi nhi likha ho or return type bhi na likhne pre.
// simple words me ye ke koi input nhi leni user se  result ko display krega printf se
// sum krty do numbers ko:
#include <stdio.h>
 void sum();                    // function banaya 
 int main()
 {
    sum();                      // function ko call kia 
    return 0;
 }
 void sum(){
    int a=5 ,b=3;
    printf("sum=%d", a+b);
}
 //......................................................................
 // TYPE 2:ARGUMENTS but NO RETURN VALUE 
 // argument recive krta hay yani user se input lega but return printf se krega result ko
#include<stdio.h>
 void sum (int,int);            //jab function banty data type introdce krty hain 
 int main()                     // main function 
 {  int a , b;                  // variables declare kren 
    printf("ENTER TWO NUMBERS :");
    scanf("%d %d",&a,&b);
    sum(a,b);                   // function ko call kiya ke sum krwae 
    return 0;
 }
  void sum(int x,int y ){
    printf("sum =%d",x+y);

 }
 //..............................................................................
 // TYPE 3  NO ARGUMENTS , WITH RETURN VALUE 
 // basic idea ye hy ke input nhi hogi koi bhi or value retrun kre ka function def me printf and scanf krke
 // jo kam hum main func me krty thy wo yhn function def me hoga 

 #include<stdio.h>
 int sum();                   // function declare kia ke sum krna hay 

 int main(){                  // main funtion 
 int result;                  // isme sirf result ayega as no argument or input 
 result = sum();               // function ko call kia 
 printf("sum = %d",result);
    return 0;
}
int sum(){                     // function defination 
int a,b;
printf("enter two numbers:");
scanf("%d %d",&a, &b);
return a + b;
}
//.......................................................................................
//TYPE 4 ARGUMENTS AND RETURN VALUE (YHI HUM USE KRTY MOSTLY )
//basic idea ye hay ke input b leni user se main function me or return bhi krna function ki defination men 
#include<stdio.h>
int sum (int,int);
int main()
{
    int a, b, result;
    printf("ENTER TWO NUMBERS:");
    scanf("%d %d",&a ,&b);
    result = sum(a,b);              
    printf("sum=%d",result);
    return 0;
}
int sum(int x,int y){
    return x+y;
    

}











 
 

