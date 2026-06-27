#include <stdio.h>

struct Book{
    char title[50];
    float price;
};

int main(){
    struct Book b = {"C Programming", 999.0f};
    printf("%s %.2f\n", b.title, b.price);
    return 0;
}