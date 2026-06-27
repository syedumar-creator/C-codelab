#include <stdio.h>
int main() {
    double amount;
    scanf("%lf",&amount);
    printf("Rs. %.2f\n",amount);
    printf("Rs. %012.2f\n",amount);
    printf("Rs. %e\n",amount);
    return 0;
}