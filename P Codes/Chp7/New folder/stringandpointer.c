
// Create and print an array of days of the week
#include <stdio.h>
int main()
{ char *name[7]={"monday" , "tuesdsy " , "wednesday ", "thursday ", "friday ", " saturday " , "sunday"};
for ( int i = 0;  i <7 ; i++){
printf(" %d %s \n ", i , *(name+i));}
int n;
printf("enter the day number ");
scanf("%d", &n);
printf("\n respective day is %s", *(name+n));
int m; 
printf("\n enter which character u want to display ");
scanf("%d", &m);
printf("\n %c of %s", *(*(name+n)+m), name[n]);
// u are not suppoed ton add * when arrays of pointers using 
}