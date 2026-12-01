#include <stdio.h>

int main()
 {
float a, b, c, d;
    printf("Enter coefficients a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    d = (b * b) - (4 * a * c);
     if (d > 0) 
      {printf("Real and Distinct roots\\n");} 
     else if (d == 0) 
      {printf("Real and Equal root = %.2f\\n", -b / (2 * a));}
     else 
      {printf("Imaginary roots\\n");}
    return 0;

}
