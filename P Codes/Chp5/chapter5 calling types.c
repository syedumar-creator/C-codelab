//call by refernce and call by value 
//call by value ....isme functon ko variable ki copy milti hy 
//original value remains unchanged
//  example :
   //int a= 5 
   //fun(a);
   // let ke a ki value 5 hay 
   // function ko copy melegi mtlb agr funtion me x=10 hojaye  to main wala 5 hi rhega 
 //  Main Function Memory      Function Memory
//--------------------     ------------------
//a = 5                    x = 5 (copy)
//suntax
#include<stdio.h>

void change(int x )// ye function hay jo value ka change krega 
{
  x=10;// yhn bs copy change horhi hay ,original value nhi 
  printf("inside function:%d\n",x);// function ke andr wali value ko print kro
}
int main ()//main function 
{ int a=5;// original variable 
  change (a);// functional call ...a ki value ki copy pass hogi 

  printf("outside function :%d",a);//original value print hogi 
  return 0;

}
//call by refernce 
//original value direct pass hogi 
#include<stdio.h>
void change(int num ) // function jo value change krega 
{
  num=50;
}
int main()
{
  int a=10;

  change(a);
  printf("%d", a);
  return 0;
}