#include <stdio.h>

int main()
 {
    int c;
    printf("Enter Celsius: ");
    scanf("%d", &c);
    printf("Fahrenheit = %.2f\\n", (c * 9.0 / 5.0) + 32);
    return 0;

}
