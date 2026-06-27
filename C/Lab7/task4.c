#include <stdio.h>
#include <math.h>
float add(float a,float b){ return a+b; }
float sub(float a,float b){ return a-b; }
float mul(float a,float b){ return a*b; }
float divi(float a,float b){
    if(b==0){ printf("Error\n"); return 0; }
    return a/b;
}
double power(double a,double b){ return pow(a,b); }
double root(double a){ return sqrt(a); }
int fact(int n){
    int i,f=1;
    for(i=1;i<=n;i++) f=f*i;
    return f;
}
int mod(int a,int b){
    if(b==0){ printf("Error\n"); return 0; }
    return a%b;
}
int main(void)
{
    int ch;
    double a,b;
    printf("1 +  2 -  3 *  4 /\n");
    printf("5 pow  6 sqrt  7 fact\n");
    printf("8 mod  9 log10  10 log\n");
    printf("Enter choice: ");
    scanf("%d",&ch);
    if(ch==7 || ch==6 || ch==9 || ch==10){
        printf("Enter one number: ");
        scanf("%lf",&a);
    }
    else{
        printf("Enter two numbers: ");
        scanf("%lf%lf",&a,&b);
    }
    if(ch==1) printf("Ans=%.2f",add(a,b));
    else if(ch==2) printf("Ans=%.2f",sub(a,b));
    else if(ch==3) printf("Ans=%.2f",mul(a,b));
    else if(ch==4) printf("Ans=%.2f",divi(a,b));
    else if(ch==5) printf("Ans=%.2f",power(a,b));
    else if(ch==6) printf("Ans=%.2f",root(a));
    else if(ch==7) printf("Ans=%d",fact((int)a));
    else if(ch==8) printf("Ans=%d",mod((int)a,(int)b));
    else if(ch==9) printf("Ans=%.2f",log10(a));
    else if(ch==10) printf("Ans=%.2f",log(a));
    else printf("Invalid");
}