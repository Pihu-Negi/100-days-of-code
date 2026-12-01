#include <stdio.h>

int main() 
{
    int units;
    int bill;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
     if (units <= 100) 
     {bill = units * 5;} 
     else if (units <= 200) 
     {bill = units * 7;} 
     else if (units <= 300) 
     {bill = units * 10;} 
     else 
     {bill = units * 12;}
    printf("Total Electricity Bill: Rs. %d\\n", bill);
    
    return 0;

}
