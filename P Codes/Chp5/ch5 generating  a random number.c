//generating random number 
//(1)...rand() function
#include<stdio.h>                    
#include<stdlib.h>
int main()
{
    printf("%d", rand());//ek random integer detta hay 

    return 0;

}

//2) range control  tb use hoga jab limit rkhni hoti hay ke khn tk number generate kren
 //for example humbe range set krdi hay 
 #include<stdio.h>
#include<stdlib.h>
int main ()
{
    int face;
    face=  1 + rand () %6; // modulator operator range control krta hay
    printf("%d",face);
    return 0;

}
//3) SEED (srand function )
// problem ye ati hay ke rand function same pattern ko repeat krt ahay isko fix krne k lye tim use krty hai n
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main ()
{ 
    srand(time(0)); // is ki wja se outpiut change  hota rhta hay 
    printf("%d",rand());// random number generate hoga yhn 
    return 0;
    
}
// time bs is lye lagaty ke agr same code ko 10 bar run kren to 10diff values ayen 
//rand() → number deta hai
//srand() → randomness ko change karta hai
//time(0) → har dafa naya seed deta hai
