// rounding number usinf floor function from math lib
//problem 1 
#include<stdio.h>
#include<math.h>
int main()
{
    double x, y;
    for(int i=1; i<=5 ; i++)
    {
        printf("ENTER A NUMBER:");
        scanf("%lf",&x);
    
    y=floor(x+0.5);
    printf("original number : %.2f\n", x);
    printf("rounded number:%.01f\n", y);
}

    return 0;
}
//.....................................................
// problem 2
//hypotenues calculation 
//  (Hypotenuse Calculations) Define a function called hypotenuse that calculates
// a right triangle’s hypotenuse, based on the values of the other two sides. The function
// should take two double arguments and return the hypotenuse as a double
#include<stdio.h>
#include<math.h>
double hypotenuse( double a, double b);    // function prototype
int main()
    {
          double side1 , side2 ,result;

        printf ("ENTER SIDE ONE:");
        scanf("%lf", &side1);

        printf( "ENTER SIDE 2:");
        scanf("%lf", &side2);
        // function call 
        result =  hypotenuse(side1,side2);
        printf("hyptenuse = %2.lf ", result);
        return 0;
    }
    double hypotenuse(double a, double b){
        double c;
        c = sqrt(a*a + b*b);
        return c;
    }
    //      problem 3
    // exponentiation
//     5.16 (Exponentiation) Write a function integerPower(base, exponent) that returns the value of
// baseexponent
// For example, integerPower(3, 4) = 3 * 3 * 3 * 3. Assume that exponent is a positive,
// nonzero integer, and base is an integer. Function integerPower should use a for
// statement to control the calculation. Do not use any math library functions.
#include<stdio.h>
int integerpower (int base ,int exponent);
int main ()
{
    int base,exponent,result;
    printf("enter base :");
    scanf("%d",& base);

    printf(" enter exponent :");
    scanf("%d",&exponent );
    result= integerpower(base,exponent);
    printf("result=%d\n",result);
    return  0;

}
int integerpower(int base,int exponent){
    int result= 1;
    for(int i=1;i<=exponent ;i++)
    result *=base ;
    return result;

}
// problem 3
// (Multiples) Write a function isMultiple that determines for a pair of integers
// whether the second integer is a multiple of the first. The function should take two integer arguments and return 1 (true) if the second is a multiple of the first, and 0 (false)
// otherwise. Use this function in a program that inputs a series of pairs of integers.
#include<stdio.h>
int ismultiple(int a,int b);
int main()
{
    int num1,num2;
    printf("ENTER THE FIRST  NUMBER :");
    scanf("%d",num1);

    printf("ENTER THE SECOND NUMBER :");
    scanf ("%d",num2);
if(ismultiple(num1, num2))
printf("yes,%d is multiple of %d\n", num2,num1);
else
printf("no, %d id not a multiple of %d\n", num1,num1);
return 0;    
}
int ismultiple(int a,int b){
    if (b%a==0)
    return 1;
    else
    return 0;

}
//problem
//check even and odd 
#include<stdio.h>
int iseven(int a);
int main()
{
    int num;
    for(int i=1; i<=5; i++)
    {
        printf("enter an integer:");
        scanf("%d", &num);
         if(iseven(num))
         printf("%d is an even",num);
         else 
         printf("%d is odd",num);
        
    }
      return 0;
}
int iseven(int a){
    if(a %2==0)
    return 1;
    else
    return 0;
}
//  problem 4
// greatest common divisor 
#include<stdio.h>
int gcd(int a , int b );
int main()
{
    int num1,num2,result;
    printf("ENTER TWO NUMBERS: ");
    scanf("%d %d", &num1, &num2);
    result= gcd(num1,num2);
    printf("%d\n", result);
    return 0;
}
int gcd(int a , int b){
    while(b!=0)
    {
        int temp = b;
        b= a%b;
        a=temp;
    }
    return a;
    
}



