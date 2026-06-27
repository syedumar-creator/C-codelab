 #include <stdio.h>
 #include <string.h>
 int main (void){
 const char *suit[4] = {
 "Hearts", "Diamonds", "Clubs", "Spades"
 };

 // Print all suits
 for (int i = 0; i < 4; i++) {
 printf("%s\n", suit[i]);
 }
 // Access individual characters
 printf("First char of Hearts: %c\n", suit[0][0]);
 printf("Second char of Clubs: %c\n", suit[2][1]);}