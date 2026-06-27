#include <stdio.h>

enum menu {
    ADD=1, DELETE, SEARCH, UPDATE, QUIT
};

int main() {
    printf("ADD=%d QUIT=%d\n", ADD, QUIT);
    return 0;
}