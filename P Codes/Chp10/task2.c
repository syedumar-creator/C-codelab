#include <stdio.h>
#include <math.h>
struct cal{
    float x;
    float y;
};
float calFun(struct cal *p){
    return sqrt(p->x *p->x+p->y *p->y);
}
int main(void){
    struct cal p;
    printf("Enter value of x:");
    scanf("%f", &p.x);
    printf("Enter value of y:");
    scanf("%f", &p.y);
    printf("distance is:%.4f", calFun(&p));
}