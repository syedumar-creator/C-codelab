// functions  chapter 5 
// sum of two numbers 
// step 1 
#include<stdio.h> // header fil include kr do 
int sum (int,int);// function bnao uske parts hoty phly kia operation krwana hay  then data type baten ke int hay ya flaot ya char 

//step 2 ...............................................
int main(){             // ab wohi kaam jo ak main function ke liye krty aye hain 
    int a , b , result;        // variables ko declare krdo 

    printf("enter two integers:");// user se input lo
    scanf("%d%d", &a, &b);// read hogya 
    result= sum(a,b);// yhn fuction ko call kia hay ke sum kro 
    printf ("sum=%d",result);
    return 0;
}

//step 3 ......
int sum(int x, int y ){     // function definition baatye ke add kre or return kre hume sum ; 
    return x+y;
}