/*
Name: Nemuel Murithi 
Reg:CT100/G/26244/25
Description: 1d array for revenue tracking 
*/

#include <stdio.h>

int main() {
    float revenue[7];
    float total = 0, average;
    int i;

    // Input daily revenues
    printf("Enter the revenue for each day of the week: \n");
    for(i = 0; i < 7; i++)
     {
        printf("Day %d: ", i + 1);
        scanf("%f", &revenue[i]);
        total += revenue[i];
      }
    average = total / 7.0;

    // Output results
    printf("Total weekly revenue: %.2f\n", total);
    printf("Average daily revenue: %.2f\n", average);

    return 0;
}
    