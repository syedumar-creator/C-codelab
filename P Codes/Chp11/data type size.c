#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("datasize.dat", "w");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "Size of basic data types (in bytes)\n\n");

    fprintf(fp, "char: %zu bytes\n", sizeof(char));
    fprintf(fp, "unsigned char: %zu bytes\n", sizeof(unsigned char));

    fprintf(fp, "short: %zu bytes\n", sizeof(short));
    fprintf(fp, "unsigned short: %zu bytes\n", sizeof(unsigned short));

    fprintf(fp, "int: %zu bytes\n", sizeof(int));
    fprintf(fp, "unsigned int: %zu bytes\n", sizeof(unsigned int));

    fprintf(fp, "long: %zu bytes\n", sizeof(long));
    fprintf(fp, "unsigned long: %zu bytes\n", sizeof(unsigned long));

    fprintf(fp, "long long: %zu bytes\n", sizeof(long long));
    fprintf(fp, "unsigned long long: %zu bytes\n", sizeof(unsigned long long));

    fprintf(fp, "float: %zu bytes\n", sizeof(float));
    fprintf(fp, "double: %zu bytes\n", sizeof(double));
    fprintf(fp, "long double: %zu bytes\n", sizeof(long double));

    fprintf(fp, "\n");

    fclose(fp);

    printf("Data type sizes written to datasize.dat successfully.\n");

    return 0;
}