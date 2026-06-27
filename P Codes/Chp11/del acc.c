#include <stdio.h>

struct clientData {
    int account;
    char lastName[15];
    char firstName[10];
    double balance;
};

void deleteRecord(FILE *fPtr) {
    printf("Enter account number to delete (1-100): ");
    int account = 0;
    scanf("%d", &account);

    // Move to record position
    fseek(fPtr,
          (account - 1) * sizeof(struct clientData),
          SEEK_SET);

    // Read current record
    struct clientData client = {0, "", "", 0.0};
    fread(&client, sizeof(struct clientData), 1, fPtr);

    if (client.account == 0) {
        printf("Account %d does not exist.\n", account);
    }
    else {
        // Create blank record (deletion marker)
        struct clientData blankClient = {0, "", "", 0.0};

        // Move back to same position
        fseek(fPtr,
              (account - 1) * sizeof(struct clientData),
              SEEK_SET);

        // Overwrite with blank record
        fwrite(&blankClient, sizeof(struct clientData), 1, fPtr);

        printf("Account %d deleted.\n", account);
    }
}