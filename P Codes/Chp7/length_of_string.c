//  Write a function to find the length of a string using pointers.
# include <stdio.h>
#include <string.h>
int count( char *c )
{ // gaur se prhna
    int count =0;
    int i = 0;
    while(*(c+i)!= '\0')
    {
        count ++;
        i++;
    }
    return count ;
}
 int main ( void )
  {
    char string[]="my name is muniba";
  printf("length of the string is %d", count(string));
 
 }