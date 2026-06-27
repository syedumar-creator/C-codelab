//pass by reference 
#include <stdio.h>
// void fun(int *a);
// int main(void){
//     int x=9;
//     // int *pt = &x ; 
//     fun(&x);
//     printf("%d\n",x);
// }
// void fun(int *a){
//     *a=*a+2;
//     printf("%d\n", *a);
// }
// void fun(int *x,int *y);
// int main(void){
//     int x=9;
//     int y=8;
//     printf("%d %d\n",x,y);
//     fun(&x,&y);
// }
// void fun(int *x, int *y){
//     *x = *y + *x;
//     *y = *x - *y;
//     *x = *x-*y; 
//     printf("%d %d\n", *x, *y);

// }
int main(){
char a[5] = "Hello";
char *ptr = a;

// for(int i=0; i<5; i++){
//     printf("%c\n", *ptr++);
// }
for(int i=0;i<5 ; i++){
    printf("%c\n", ptr[4-i]);
}
}
