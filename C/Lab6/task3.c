#include <stdio.h>    // missing > 
 
int main() 
{ 
    int n, i, num, original, reversed, digitCount = 0, palindromeCount = 0, 
largestPalindrome = 0; 
 
    printf("Enter how many numbers to check for palindrome: "); 
    scanf("%d", &n); // missing &
 
    for(i = 1; i <= n; i++) // corrected i=1
    { 
        printf("Enter number %d: ", i);
        scanf("%d", &num); 
 
        original = num; 
        reversed = 0; 
 
        while(num > 0) 
        { 
            reversed = reversed * 10 + num % 10; 
            num = num / 10; 
            digitCount = digitCount + 1; 
        } 
 
        if(original == reversed) 
            palindromeCount = palindromeCount + 1; 
        else 
            continue; 
 
        switch(digitCount) 
        { 
            case 1: 
                printf("Single digit always palindrome\n"); 
                break; // added break
            case 2: 
                largestPalindrome = original; // corrected == to =
                break; 
            default: 
                continue; 
        } 
 
        if(original > largestPalindrome) 
            largestPalindrome = original; 
    } 
  
    printf("Total palindromes found: %d\n", palindromeCount); 
    // removed incorrect do-while loop
 
    printf("Largest palindrome number: %d\n", largestPalindrome); 
 
    return 0; // missing ;
} // missing }