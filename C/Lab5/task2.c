#include <stdio.h> 
int main (void) 
{   
printf ("Case 1: unsigned i going below 0:\n  "); 
int guard = 0; 
for (unsigned int i = 3 ; i >= 0; i--) { 
printf(" %u \n" ,i); 
if (++guard == 6) { 
printf( "... STOPS HERE (would loop forever)"); 
break;        
} 
} 
}