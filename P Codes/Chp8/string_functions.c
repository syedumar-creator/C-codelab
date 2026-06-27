#include <stdio.h>
#include <string.h>
#define SIZE1 25
#define SIZE2 15
#define SIZE3 40

int main(void) {
   char x[SIZE3] = "Arsalan A Rahim"; // initialize char array x with a String of
   char c[SIZE3] = "Arsalan A Rahim"; // initialize char array x with a String of
   char b[] = " is a teacher at UET"; // initialize char array x with a String of
   char a[SIZE3] = "";
   char y[SIZE1] = ""; // create char array y
   char z[SIZE2] = ""; // create char array z

   strcpy(y,x);     //String Copy

   printf("%s \n", y);

   strncpy(z,x,3);     //String Copy from Source to Destination but only n = 3 Characters

   z[3] = '\0';

   printf("%s \n", z);

   strcat(x, b);    //String Catenate from Source to Destination 
   
   printf("%s \n", x);

    strncat(c, b, 13);    //String Catenate from Source to Destination 
   
   printf("%s", c);

   

} 