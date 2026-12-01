#include <stdio.h>

int main() {
float p, r, t, si, amount;
    printf("Enter P, R, T: ");
    scanf("%f %f %f", &p, &r, &t);
     si = (p * r * t) / 100;
    amount = p * (1 + r / 100) * (1 + r / 100); 
    printf("SI = %.2f\\n", si);
    printf("CI = %.2f\\n", amount - p);
    return 0;

}
