// High Probability Program B (String Analysis): Write a function that uses the Character-Handling Library and Pass-by-Reference to return the count of uppercase letters, lowercase letters, and digits in a string.
#include<stdio.h>
#include <ctype.h>
int upper(char *c)
{
int count = 0 ; 
while(*c!= '\0')
{
    if(isupper(*c))
count ++;
c++;
} return count ;
}
int lower(char *c)
{
int count = 0 ; 
while(*c!= '\0')
{
    if(islower(*c))
count ++;
c++;
}
return count ; 
}
int space(char *c)
{ int count=0;
      while(*c!='\0')
   {  if( isspace(*c))
 count++;
   c++;}
   return count;
}
int main()
{
 char c[] = "My Name Is MuNIBA";
 
 printf("%d \n", upper(c));
 printf("%d", lower(c));
 printf("\n%d",space(c));
}