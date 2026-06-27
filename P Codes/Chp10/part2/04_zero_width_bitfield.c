#include <stdio.h>

struct Example {
    unsigned int a : 13;
    unsigned int : 0;
    unsigned int b : 4;
};

int main() {
    struct Example e = {50, 8};
    printf("%u %u\n", e.a, e.b);
    return 0;
}