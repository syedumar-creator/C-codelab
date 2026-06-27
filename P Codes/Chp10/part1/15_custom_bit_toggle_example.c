#include <stdio.h>
int main(){
    unsigned int value=10;
    value ^= (1<<1);
    printf("%u\n",value);
}
