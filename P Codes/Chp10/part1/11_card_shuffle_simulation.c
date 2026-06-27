#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define CARDS 52
typedef struct{
    const char *face;
    const char *suit;
} Card;
void shuffle(Card deck[]){
    for(int i=0;i<CARDS;i++){
        int j=rand()%CARDS;
        Card temp=deck[i];
        deck[i]=deck[j];
        deck[j]=temp;
    }
}
int main(){
    Card deck[CARDS];
    srand((unsigned)time(NULL));
    shuffle(deck);
    printf("Deck shuffled.\n");
}
