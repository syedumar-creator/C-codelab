#include <stdio.h>
int main(void) {
int total = 0, counter = 1;
printf("Enter grade,-1 to end: ");
int grade;
scanf("%d", &grade);
 while (grade !=-1) {
total = total + grade;
counter = counter + 1;
printf("Enter grade,-1 to end: ");
scanf("%d", &grade);
 }
if (counter != 0) {
    double average = (double) total / counter;

printf("Class average is %.2f\n", average);
}
else {
printf("No grades were entered\n");
 }
}