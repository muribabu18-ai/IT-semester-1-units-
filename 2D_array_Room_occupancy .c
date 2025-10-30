/*
Name: Nemuel Murithi 
Reg:CT100/G/26244/25
Description: 2D array for room occupancy
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int occupancy[5][10];
    int floor, room, occupied, vacant;

    srand(time(NULL));

    for(floor = 0; floor < 5; floor++) {
        occupied = 0;
        vacant = 0;
        for(room = 0; room < 10; room++) {
            occupancy[floor][room] = rand() % 2; 
            if(occupancy[floor][room] == 1)
                occupied++;
            else
                vacant++;
        }
        printf(" Floor:%d\n =Occupied:%d\n Vacant:%d\n \n", floor + 1, occupied, vacant);
    }

    return 0;
}
    