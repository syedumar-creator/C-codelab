#include <stdio.h>
#include <string.h>
int main(void) {
char names[3][20] = {"Zara", "Ali", "Bilal"};
char temp[20];
// Bubble sort
for (int i = 0; i < 2; i++) {
for (int j = 0; j < 2-i; j++) {
if (strcmp(names[j], names[j+1]) > 0) {
strcpy(temp, names[j]);
strcpy(names[j], names[j+1]);
strcpy(names[j+1], temp);
}
}
}
printf("Sorted names:\n");
for (int i = 0; i < 3; i++) {
printf("%s\n", names[i]);
}
}