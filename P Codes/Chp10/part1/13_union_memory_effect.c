#include <stdio.h>

union number {
    int x;
    double y;
};

int main(){
    union number value;
    value.x = 100;
    printf("x=%d\n", value.x);

    value.y = 100.0;
    printf("y=%.2f\n", value.y);
    printf("x now=%d (implementation dependent)\n", value.x);
    return 0;
}