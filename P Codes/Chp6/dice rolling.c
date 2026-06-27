#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int freq[13] = {0};  // index 0-12 (we use 2-12)
    int die1, die2, sum;

    srand(time(0));  // seed random number

    // roll dice 36000 times
    for(int i = 0; i < 36000; i++) {

        die1 = (rand() % 6) + 1;
        die2 = (rand() % 6) + 1;

        sum = die1 + die2;

        freq[sum]++;
    }

    // print table
    printf("Sum\tFrequency\tPercentage\n");

    for(int i = 2; i <= 12; i++) {

        printf("%d\t%d\t\t%.2f%%\n",
               i,
               freq[i],
               (freq[i] / 36000.0) * 100);
    }

    return 0;
}