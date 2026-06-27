#include <stdio.h>
#include <stdlib.h>

struct clientData {
    int account;
    char lastName[15];
    char firstName[10];
    double balance;
};

int main() {
    FILE *cfPtr;
    struct clientData client = {0, "", "", 0.0};

    cfPtr = fopen("credit.dat", "rb+");

    if (cfPtr == NULL) {
        printf("File could not be opened.\n");
        return 1;
    }

    printf("Enter account number (1 to 100, 0 to end): ");
    scanf("%d", &client.account);

    while (client.account != 0) {

        printf("Enter lastname, firstname, balance: ");
        scanf("%14s %9s %lf",
              client.lastName,
              client.firstName,
              &client.balance);

        fseek(cfPtr,
              (client.account - 1) * sizeof(struct clientData),
              SEEK_SET);

        fwrite(&client, sizeof(struct clientData), 1, cfPtr);

        printf("\nEnter account number (1 to 100, 0 to end): ");
        scanf("%d", &client.account);
    }

    fclose(cfPtr);

    printf("Records saved successfully.\n");

    return 0;
}