#include <stdio.h>
char a()
{
       printf("hello");
 }
void b (void (*m)())
{
    m();
        printf("helo");
}
int main ()
{
    char (* p) () = a ; //function pointer

    b(p);      //calling 
}