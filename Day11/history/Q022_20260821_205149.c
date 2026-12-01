#include <stdio.h>

int main()
 {
    int days;
    int fine;
     printf("Enter the number of days late: ");
    scanf("%d", &days);
     if (days <= 0) 
    {printf("No fine. Thank you!\\n");} 
     else if (days <= 5) 
    {fine = days * 2;
        printf("Total Fine: Rs. %d\\n", fine);} 
     else if (days <= 10) 
    {fine = days * 4;
        printf("Total Fine: Rs. %d\\n", fine);} 
     else if (days <= 30) 
    {fine = days * 6;
        printf("Total Fine: Rs. %d\\n", fine);} 
     else 
    {printf("Membership Cancelled.\\n");}
    
    return 0;

}
