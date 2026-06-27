#include <stdio.h>

 int main(void) {
 FILE *cfPtr = NULL;

 // Open file for reading
 if ((cfPtr = fopen("clients.txt", "r")) == NULL) {
 puts("File could not be opened.");
 }
 else {
 int account = 0;
 char name[30] = "";
 double balance = 0.0;

 printf("%-10s%-13s%s\n", "Account", "Name", "Balance");

// Read first record
 fscanf(cfPtr, "%d%29s%lf", &account, name, &balance);

 // Read until end of file
 while (!feof(cfPtr)) {
 printf("%-10d%-13s%7.2f\n", account, name, balance);
 fscanf(cfPtr, "%d%29s%lf", &account, name, &balance);
 }

 fclose(cfPtr);
 }
 return 0;}