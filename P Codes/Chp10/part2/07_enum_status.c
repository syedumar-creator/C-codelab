#include <stdio.h>

enum status {
    SUCCESS=0,
    ERROR=1,
    FAILURE=1,
    PENDING=2
};

int main() {
    printf("%d %d\n", ERROR, FAILURE);
    return 0;
}