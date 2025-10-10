/*
Name: Nemuel Murithi Mbabu 
Reg:CT100/G/26244/25
Description:Guessing game program 
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;
    
    srand(time(NULL));
    
    secretNumber = rand() % 20 + 1;
    
    printf("Welcome to the Number Guessing Game!\n");
    printf("Pick a number between 1 and 20 to proceed.\n");
    
    while(1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;
        
        if(guess > secretNumber) {
            printf("Too high!\n");
        } else if(guess < secretNumber) {
            printf("Too low!\n");
        } else {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts );
            break;
        }
    }
    
    return 0;
}