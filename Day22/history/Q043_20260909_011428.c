#include <stdio.h>

int main() {
 int n, d1, d2, d3, f1 = 1, f2 = 1, f3 = 1, i;
    
    scanf("%d", &n);
    
    d1 = n / 100;
    d2 = (n / 10) % 10;
    d3 = n % 10;
    
    for (i = 1; i <= d1; i++) f1 = f1 * i;
    for (i = 1; i <= d2; i++) f2 = f2 * i;
    for (i = 1; i <= d3; i++) f3 = f3 * i;
    
    if ((f1 + f2 + f3) == n) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }
    return 0;

}
