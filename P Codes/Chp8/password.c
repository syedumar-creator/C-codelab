#include <stdio.h>
#include <ctype.h>
int main(void) {
char password[20];
int hasDigit = 0, hasUpper = 0, hasLower = 0;
printf("Enter password: ");
scanf("%19s", password);
for (int i = 0; password[i] != '\0'; i++) {
if (isdigit(password[i])) hasDigit = 1;
if (isupper(password[i])) hasUpper = 1;
if (islower(password[i])) hasLower = 1;
}
if (hasDigit && hasUpper && hasLower) {
printf("Strong password!\n");
} else {
printf("Weak: Need digit, uppercase & lowercase\n");
}
}