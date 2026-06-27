#include <stdio.h>
#include <ctype.h>
void upp( char *c)
{
    while (*c != '\0')
    {
        *c = toupper(*c);
       ++c; //char is an array rmr !! 
    }
}
int main ()
{
    char d[100] ; //pointer 
    printf("enter ");
    scanf("%s" , &d );
    upp(d);
    printf("%s" , d);
}