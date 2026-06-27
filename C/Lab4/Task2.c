#include <stdio.h> 
int main() {    int choice; 
    printf("Welcome to the Restaurant!\n"); 
    printf("1. Dine In\n"); 
    printf("2. Takeaway\n"); 
    printf("3. Delivery\n"); 
 
    printf("Enter your choice: "); 
    scanf("%d", &choice); 
 
    if(choice == 1) 
        printf("You selected Dine In\n"); 
    else if(choice == 2) 
        printf("You selected Takeaway\n"); 
    else if(choice == 3) 
        printf("You selected Delivery\n"); 
    else 
        printf("Invalid choice\n"); 
    return 0;
}