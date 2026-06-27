#include <stdio.h>
int main() {
    int x=12345;
    int *ptr=&x;
    printf("ptr=%p\n",ptr);
    printf("address=%p\n",&x);
    printf("100%% Complete\n");
    return 0;
}