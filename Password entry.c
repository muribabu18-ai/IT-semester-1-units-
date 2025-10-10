/*
Name: Nemuel Murithi Mbabu 
Reg:CT100/G/26244/25
Description: Password entry program 
*/

#include <stdio.h>
#include <string.h>

int main() {
    int enteredPassword;
    const int correctPassword = 1234;
    
    printf("Welcome back!\n");
    
    do {
        printf("Please Enter password: ");
        scanf("%d", &enteredPassword);
        
        if(enteredPassword != correctPassword) {
            printf("Incorrect password. Try again.\n");
        }
        
    } while(enteredPassword != correctPassword);
    
    printf("Access Granted\n");
    
    return 0;
}