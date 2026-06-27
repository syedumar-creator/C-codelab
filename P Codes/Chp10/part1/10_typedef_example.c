#include <stdio.h>
typedef struct{
    const char *face;
    const char *suit;
} Card;
int main(){
    Card c={"King","Hearts"};
    printf("%s of %s\n",c.face,c.suit);
}
