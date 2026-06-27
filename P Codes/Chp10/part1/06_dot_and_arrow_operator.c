#include <stdio.h>
struct card{
    const char *face;
    const char *suit;
};
int main(){
    struct card c={"Ace","Spades"};
    struct card *ptr=&c;
    printf("%s %s\n",c.face,c.suit);
    printf("%s %s\n",ptr->face,ptr->suit);
}
