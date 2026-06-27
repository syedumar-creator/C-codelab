#include <stdio.h>

struct clientData {
    int account;
    char lastName[15];
    char firstName[10];
    double balance;
};

// Function to convert binary file to text file
void textFile(FILE *readPtr) {
    FILE *writePtr = fopen("accounts.txt", "w");

    if (writePtr == NULL) {
        puts("File could not be opened.");
    }
    else {
        rewind(readPtr);  // go to beginning of binary file

        fprintf(writePtr, "%-6s%-16s%-11s%10s\n",
                "Acct", "Last Name", "First Name", "Balance");

        struct clientData client = {0, "", "", 0.0};
        size_t result;

        // Read records one by one
        while ((result = fread(&client, sizeof(struct clientData), 1, readPtr)) == 1) {

            if (client.account != 0) {
                fprintf(writePtr, "%-6d%-16s%-11s%10.2f\n",
                        client.account,
                        client.lastName,
                        client.firstName,
                        client.balance);
            }
        }

        fclose(writePtr);
    }
}

int main() {
    FILE *cfPtr = fopen("accounts.dat", "rb");

    if (cfPtr == NULL) {
        puts("File could not be opened.");
        return 1;
    }

    // Convert binary file to text file
    textFile(cfPtr);

    fclose(cfPtr);

    printf("Data successfully written to accounts.txt\n");

    return 0;
}