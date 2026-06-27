#include<stdio.h>
#include<string.h>
int main()
{
    printf("enter hours: ");
    int hours;
    scanf("%d",&hours);
    printf("\nenter minutes: ");
    int min;
    scanf("%d",&min);
    printf("\nenter seconds: ");
    int sec;
    scanf("%d",&sec);
    printf("\n%-10s","in 24-hour format:");
    printf("%3d:%3d:%3d",hours,min,sec);
    printf("\nin 12- hour format:");
    int x=0;
    if(hours>=12){
        x=1;
    }
    else{
        x=0;
    }
   
    if(hours>=12)
    {
        hours=hours-12;
    }
   
    printf("%-3d:%-3d:%-3d%4s",hours,min,sec,x==0?"AM":"PM");
}
