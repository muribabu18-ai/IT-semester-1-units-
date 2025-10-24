/*
Name: Nemuel Murithi 
Reg:CT100/G/26244/25
Description: calculateFare
*/

#include <stdio.h>

float calculateFare(float distance)

  {
    return distance * 50;
}

int main()
  {
    float distance;
     printf("Enter distance traveled (in km): ");
      scanf("%f", &distance);
       printf("Total Fare = KSh. %.2f\n", calculateFare(distance));
   
    return 0;
}

    