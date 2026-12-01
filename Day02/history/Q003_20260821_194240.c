#include <stdio.h>

int main() 
 {
    int l, b;
    printf("Enter length and breadth: ");
    scanf("%d %d", &l, &b);
    printf("Area = %d\n", l * b);
    printf("Perimeter = %d\n", 2 * (l + b));
    return 0;

}
