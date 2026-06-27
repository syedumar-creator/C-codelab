#include <stdio.h>

struct Example {
    unsigned int a : 13;
    unsigned int : 19;
    unsigned int b : 4;
};

int main() {
    struct Example e = {100, 7};
    printf("%u %u\n", e.a, e.b);
    return 0;
}