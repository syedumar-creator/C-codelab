#include <stdio.h>
#include <string.h>

int main() {
    char cities[10][20] = {
        "Lahore",
        "Faisalabad",
        "Multan",
        "Rawalpindi",
        "Sialkot",
        "Gujranwala",
        "Islamabad",
        "Peshawar",
        "Quetta",
        "Hyderabad"
    };

    char temp[20];
    int i, j;

    // Sorting (Bubble Sort)
    for (i = 0; i < 9; i++) {
        for (j = i + 1; j < 10; j++) {
            if (strcmp(cities[i], cities[j]) > 0) {
                strcpy(temp, cities[i]);
                strcpy(cities[i], cities[j]);
                strcpy(cities[j], temp);
            }
        }
    }

    printf("Alphabetical Order:\n");

    for (i = 0; i < 10; i++) {
        printf("%s\n", cities[i]);
    }

    return 0;
}