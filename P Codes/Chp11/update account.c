#include <stdio.h>

struct clientData {
    int account;
    char lastName[15];
    char firstName[10];
    double balance;
};

void updateRecord(FILE *fPtr) {
    printf("Enter account to update (1-100): ");
    int account = 0;
    scanf("%d", &account);

    // Position file pointer
    fseek(fPtr,
          (account - 1) * sizeof(struct clientData),
          SEEK_SET);

    // Read current record
    struct clientData client = {0, "", "", 0.0};
    fread(&client, sizeof(struct clientData), 1, fPtr);

    if (client.account == 0) {
        printf("Account #%d has no information.\n", account);
    }
    else {
        printf("%-6d%-16s%-11s%10.2f\n\n",
               client.account,
               client.lastName,
               client.firstName,
               client.balance);

        printf("Enter charge (+) or payment (-): ");
        double transaction = 0.0;
        scanf("%lf", &transaction);

        client.balance += transaction;

        printf("%-6d%-16s%-11s%10.2f\n",
               client.account,
               client.lastName,
               client.firstName,
               client.balance);

        // Write updated record back
        fseek(fPtr,
              (account - 1) * sizeof(struct clientData),
              SEEK_SET);

        fwrite(&client, sizeof(struct clientData), 1, fPtr);
    }
}