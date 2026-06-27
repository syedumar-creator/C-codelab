#include <stdio.h>
float calculateBill(int units)
{
    float bill = 0;
    if(units <= 100)
        bill = units * 5;
    else if(units <= 200)
        bill = (100 * 5) + (units - 100) * 8;
    else
        bill = (100 * 5) + (100 * 8) + (units - 200) * 10;
    return bill;
}
float fixedCharges()
{
    return 150;
}
float calculateTax(float amount)
{
    return amount * 0.17;
}
float totalBill(float bill, float fixed, float tax)
{
    return bill + fixed + tax;
}
int main(void)
{
    int units;
    float bill, fixed, tax, total;
    printf("Enter electricity units: ");
    scanf("%d", &units);
    bill = calculateBill(units);
    fixed = fixedCharges();
    tax = calculateTax(bill);
    total = totalBill(bill, fixed, tax);
    printf("\nElectricity Bill Details:\n");
    printf("Energy Charges = %.2f\n", bill);
    printf("Fixed Charges = %.2f\n", fixed);
    printf("GST (17%%) = %.2f\n", tax);
    printf("Total Payable = %.2f\n", total);
}