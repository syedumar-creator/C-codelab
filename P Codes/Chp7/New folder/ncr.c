#include<stdio.h>

int ncr(int *p , int *q)
{ int nfact=1;
    for(int i = 1 ; i <= *p ; i++)
    {
nfact=nfact * i;
    }
    int rfact =1 ;
    for(int i=1 ; i<= *q ; i++)
    {
        rfact=rfact*i;
    }
    int nrfact =1;
    for(int i=1 ; i <= (*(p)-*(q));i++){
        nrfact=nrfact*i;
    }
 int fact= (nfact)/((nrfact)*(rfact));
 return fact;
    
}
int main()
{
    int n , r;
    printf("enter n ");
    scanf("%d", &n);
    printf("\n enter r ");
    scanf("%d", &r);
   int fact = ncr(&n , &r) ;
    printf("%d", fact );
}