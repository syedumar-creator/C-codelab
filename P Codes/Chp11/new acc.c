#include <stdio.h>

struct clientData {
    int account;
    char lastName[15];
    char firstName[10];
    double balance;
};

void newRecord(FILE *fPtr) {
    printf("Enter new account number (1-100): ");
    int account = 0;
    scanf("%d", &account);

    // Position to record location
    fseek(fPtr,
          (account - 1) * sizeof(struct clientData),
          SEEK_SET);

    // Check if position is empty
    struct clientData client = {0, "", "", 0.0};
    fread(&client, sizeof(struct clientData), 1, fPtr);

    if (client.account != 0) {
        printf("Account #%d already contains information.\n",
               client.account);
    }
    else {
        // Get new account data
        printf("Enter lastname, firstname, balance: ");

        scanf("%14s %9s %lf",
              client.lastName,
              client.firstName,
              &client.balance);

        client.account = account;

        // Write new record
        fseek(fPtr,
              (account - 1) * sizeof(struct clientData),
              SEEK_SET);

        fwrite(&client, sizeof(struct clientData), 1, fPtr);

        printf("Record created successfully.\n");
    }
}