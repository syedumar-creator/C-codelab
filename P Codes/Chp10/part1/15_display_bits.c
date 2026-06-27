#include <stdio.h>

void displayBits(unsigned int value){
    unsigned int mask = 1u << 31;

    for(int c=1;c<=32;c++){
        putchar(value & mask ? '1' : '0');
        value <<= 1;
        if(c % 8 == 0) putchar(' ');
    }
    putchar('\n');
}

int main(){
    displayBits(25);
    return 0;
}