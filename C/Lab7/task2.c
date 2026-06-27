#include <stdio.h>
float currency(float amount)
{
    return amount * 280;
}
float length(float meter)
{
    return meter * 100;
}
float weight(float kg)
{
    return kg * 1000;
}
float volume(float liter)
{
    return liter * 1000;
}
int main(void)
{
    int choice;
    float value, result;
    printf("1. Currency (USD to PKR)\n");
    printf("2. Length (Meter to CM)\n");
    printf("3. Weight (KG to Gram)\n");
    printf("4. Volume (Liter to ML)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    printf("Enter value: ");
    scanf("%f", &value);
    if(choice == 1)
    {
        result = currency(value);
        printf("Result = %.2f PKR\n", result);
    }
    else if(choice == 2)
    {
        result = length(value);
        printf("Result = %.2f CM\n", result);
    }
    else if(choice == 3)
    {
        result = weight(value);
        printf("Result = %.2f Gram\n", result);
    }
    else if(choice == 4)
    {
        result = volume(value);
        printf("Result = %.2f ML\n", result);
    }
    else
    {
        printf("Invalid choice\n");
    }
}