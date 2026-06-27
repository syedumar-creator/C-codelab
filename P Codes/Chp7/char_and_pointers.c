#include<stdio.h>
void print (char *c)
{
    int i = 0;
    while (*(c+i) !='\0') // instead of c[i] we can write *(c + i) and get the same output .and also *c
    {
        printf("%c" , *(c+i));
            printf(" \n");
        i++;
    }

}int main (){
    char d [20] ="hello";
    print(d);
}
//    for  --> while (c[i] !='\0') 
//     {
//         printf("%c" , c[i]);
//         i++;
//     } 
//     for --> while (*(c + i) !='\0') 
//     {
//         printf("%c" , *(c+i));
//         i++;
//     }