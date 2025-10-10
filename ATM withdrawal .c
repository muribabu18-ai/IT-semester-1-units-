/*
Name: Nemuel Murithi Mbabu 
Reg:CT100/G/26244/25
Description:ATM Withdrawal 
*/

#include <stdio.h>

int main() {
    double balance = 1000.0; // Initial balance
    double withdrawal;
    
    printf("Initial balance: Ksh%.1f\n", balance);
    
    while(balance > 0) {
        printf("Enter withdrawal amount: Ksh");
        scanf("%lf", &withdrawal);
        
        balance -= withdrawal;
        printf("Current balance: Ksh%.1f\n", balance);
    }
    
    printf("Transaction stopped. Final balance: Ksh%.1f\n", balance);
    
    return 0;
}