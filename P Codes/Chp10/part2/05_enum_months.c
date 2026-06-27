#include <stdio.h>

enum months {
    JAN=1,FEB,MAR,APR,MAY,JUN,
    JUL,AUG,SEP,OCT,NOV,DEC
};

int main() {
    for(enum months m=JAN;m<=DEC;m++)
        printf("%d\n", m);
    return 0;
}