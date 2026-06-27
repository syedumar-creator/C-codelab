#include <stdio.h>
int main(void) {
    int n;
    printf("Enter a number (1-5): ");
    scanf("%d", &n);
    if (n == 1) {
        printf("* * * *\n");
        printf("  * * *\n");
        printf("    * *\n");
        printf("      *\n");
    }
    else if (n == 2) {
        printf("*****\n");
        printf("    *    *\n");
        printf("*        \n");
        printf("  *   *   *\n");
        printf("* **   *   *\n");
    }
    else if (n == 3) {
        printf("    *****\n");
        printf("*   * ** \n");
        printf("   *   **\n");
        
    }
    else if (n == 4) {
        printf("  **  *\n");
        printf("   **\n");
        printf("  **    *\n");
        printf("  *** *\n");
    }
    else if (n == 5) {
        printf("    *\n");
        printf("* *   * *\n");
        printf(" ** * **\n");
        printf(" * *  * *\n");
        printf("*        *\n");
    }
    else {
        printf("INVALID NUMBER\n");
    }
}