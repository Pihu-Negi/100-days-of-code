#include <stdio.h>

int main() {
 int n, i;
    float sum = 1.0, num = 3.0, den = 4.0;
    scanf("%d", &n);
    
    for (i = 2; i <= n; i++) {
        sum = sum + (num / den);
        num = num + 2.0;
        den = den + 2.0;
    }
    
    printf("%f\n", sum);
    return 0;

}
