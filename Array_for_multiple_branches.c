/*
 Name : Nemuel Murithi 
 Reg : CT100/G/26244/25
 Description: 3D array 
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int branches[3][5][10];
    int b, f, r, occupied = 0;

    srand(time(NULL));

    for(b = 0; b < 3; b++) {
        for(f = 0; f < 5; f++) {
            for(r = 0; r < 10; r++) {
                branches[b][f][r] = rand() % 2; 
                if(branches[b][f][r] == 1)
                    occupied++;
            }
        }
    }

    printf("Total number of occupied rooms across all branches: %d", occupied);

    return 0;
}
