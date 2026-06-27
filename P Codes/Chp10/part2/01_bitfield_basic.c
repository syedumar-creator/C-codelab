#include <stdio.h>

struct bitCard {
    unsigned int face : 4;
    unsigned int suit : 2;
    unsigned int color : 1;
};

int main() {
    struct bitCard card = {0,3,1};
    printf("Face=%u Suit=%u Color=%u\n", card.face, card.suit, card.color);
    return 0;
}