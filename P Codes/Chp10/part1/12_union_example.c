#include <stdio.h>
union number{
    int x;
    double y;
};
int main(){
    union number n;
    n.x=100;
    printf("%d\n",n.x);
    n.y=3.14;
    printf("%.2f\n",n.y);
}
