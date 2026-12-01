#include <stdio.h>
int main() 
{
int m;
    printf("Enter month: ");
    scanf("%d", &m);
         if (m == 1) 
          {printf("January - 31 Days\\n");} 
         else if (m == 2) 
          {printf("February - 28 or 29 Days\\n");} 
         else if (m == 3) 
          {printf("March - 31 Days\\n");} 
         else if (m == 4) 
          {printf("April - 30 Days\\n");}
         else if (m == 5) 
          {printf("May - 31 Days\\n");} 
         else if (m == 6) 
          {printf("June - 30 Days\\n");}
         else if (m == 7) 
         { printf("July - 31 Days\\n");}
         else if (m == 8) 
         { printf("August - 31 Days\\n");}
          else if (m == 9) 
         { printf("September - 30 Days\\n");} 
         else if (m == 10) 
          {printf("October - 31 Days\\n");}
         else if (m == 11) 
          {printf("November - 30 Days\\n");}
         else if (m == 12) 
          {printf("December - 31 Days\\n");}
         else 
          {printf("Invalid Month\\n");}
     return 0;

}
