#include <stdio.h>

struct Data {
    int type;
    union {
        int intValue;
        float floatValue;
        char charValue;
    };
};

int main() {
    struct Data d;
    d.type = 1;
    d.intValue = 100;

    printf("%d\n", d.intValue);
    return 0;
}