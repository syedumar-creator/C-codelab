#include <stdio.h>
struct card {
    const char *face;
    const char *suit;
};
int main() {
    struct card c = {"Ace","Spades"};
    printf("%s of %s\n", c.face, c.suit);
    return 0;
}
