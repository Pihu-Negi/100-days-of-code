#include <stdio.h>

int main() {
 int n, i;
    float sum = 0.0, num = 2.0, den = 3.0;
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        sum = sum + (num / den);
        num = num + 2.0;
        den = den + 4.0;
    }
    
    printf("%f\n", sum);
    return 0;

}
