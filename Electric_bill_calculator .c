/*
Name: Nemuel Murithi 
Reg:CT100/G/26244/25
Description: calculate electric bill
*/

#include <stdio.h>

float calculate_electric_bill
(int units) 
{
    float bill = 0;

    if (units <= 100)
        bill = units * 10;
     else if(units <= 200)
        bill = (100 * 10) + ((units - 100) * 15);
      else
        bill = (100 * 10) + (100 * 15) + ((units - 200) * 20);

    return bill;
}

int main()
 {
    int units;
     printf("Enter number of units consumed: ");
      scanf("%d", &units);

     printf("Total Electric Bill = KSh. %.2f\n", calculate_electric_bill(units));
    return 0;
}