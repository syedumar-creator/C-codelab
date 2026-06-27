#include <stdio.h>

int main(void) {
    int choice;
    printf("Menu is :\n");
    printf("1) 14KT Gold-filled/sterling silver Ring - $25\n");
    printf("2) 14KT Gold-filled/sterling silver Bracelet - $70\n");
    printf("3) 14KT Gold-filled/sterling silver Anklet - $80\n");
    printf("4) 14KT Gold-filled/sterling silver Necklace - $10 per inch\n");
    printf("5) Gold-plated/stainless steel Ring - $15\n");
    printf("6) Gold-plated/stainless steel Bracelet - $40\n");
    printf("7) Gold-plated/stainless steel Anklet - $50\n");
    printf("8) Gold-plated/stainless steel Necklace - $5 per inch\n");
    printf("EXTRAS");
    printf("9) Charms + Connectors - $5-$25\n");
    printf("10) SS Clasp - $5\n");
    printf("11) GF Clasp - $10\n");
    printf("12) Re-Weld/Repairs - $12\n");

    printf("\nEnter digit between 1-12: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Thanks for ordering Ring\nPrice is $25\n");
            break;
        case 2:
            printf("Thanks for ordering Bracelet\nPrice is $70\n");
            break;
        case 3:
            printf("Thanks for ordering Anklet\nPrice is $80\n");
            break;
        case 4:
            printf("Thanks for ordering Necklace\nPrice is $10 per inch\n");
            break;
        case 5:
            printf("Thanks for ordering Ring\nPrice is $15\n");
            break;
        case 6:
            printf("Thanks for ordering Bracelet\nPrice is $40\n");
            break;
        case 7:
            printf("Thanks for ordering Anklet\nPrice is $50\n");
            break;
        case 8:
            printf("Thanks for ordering Necklace\nPrice is $5 per inch\n");
            break;
        case 9:
            printf("Thanks for ordering Charms + Connectors\nPrice is $5-$25\n");
            break;
        case 10:
            printf("Thanks for ordering SS Clasp\nPrice is $5\n");
            break;
        case 11:
            printf("Thanks for ordering GF Clasp\nPrice is $10\n");
            break;
        case 12:
            printf("Thanks for ordering Re-Weld/Repairs\nPrice is $12\n");
            break;
        default:
            printf("INVALID INPUT\n");
    }
}