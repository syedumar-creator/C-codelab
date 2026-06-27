#include <stdio.h>
int main(void) {
    int choice1, choice2;
    char first1, first2;
    printf("MENU:\n");
    printf("1. Chicken Teriyaki Roll\n");
    printf("2. Crunchy Nori Roll\n");
    printf("3. Salmon Roll\n");
    printf("4. Tuna Roll\n");
    printf("5. Ocha Tea\n");
    printf("6. Mineral Water\n");
    printf("7. Green Tea\n");
    printf("8. Curry Ramen\n");
    printf("9. Karaage Ramen\n");
    printf("10. Chicken Soyu Ramen\n");
    printf("11. Spicy Miso Ramen\n");
    printf("\nEnter first item number: ");
    scanf("%d", &choice1);
        printf("Enter second item number: ");
        scanf("%d", &choice2);
        switch(choice1) {
            case 1: first1 = 'C'; break;
            case 2: first1 = 'C'; break;
            case 3: first1 = 'S'; break;
            case 4: first1 = 'T'; break;
            case 5: first1 = 'O'; break;
            case 6: first1 = 'M'; break;
            case 7: first1 = 'G'; break;
            case 8: first1 = 'C'; break;
            case 9: first1 = 'K'; break;
            case 10: first1 = 'C'; break;
            case 11: first1 = 'S'; break;
    }
        switch(choice2) {
        case 1: first2 = 'C'; break;
        case 2: first2 = 'C'; break;
        case 3: first2 = 'S'; break;
        case 4: first2 = 'T'; break;
        case 5: first2 = 'O'; break;
        case 6: first2 = 'M'; break;
        case 7: first2 = 'G'; break;
        case 8: first2 = 'C'; break;
        case 9: first2 = 'K'; break;
        case 10: first2 = 'C'; break;
        case 11: first2 = 'S'; break;
    }
        int vowel1 = (first1=='A'||first1=='E'||first1=='I'||first1=='O'||first1=='U');
        int vowel2 = (first2=='A'||first2=='E'||first2=='I'||first2=='O'||first2=='U');
    if(vowel1 && vowel2) {
        printf("\nChef's Special Combo\n");
    }
            else if(vowel1 || vowel2) {
        printf("\nHalf Special Combo\n");
    }
        else {
        printf("\nRegular Combo\n");
    }
}