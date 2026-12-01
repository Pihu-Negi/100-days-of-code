#include <stdio.h>

int main() {
int n, prod = 1, rem, has_odd = 0;
    scanf("%d", &n);
    while (n != 0) {
        rem = n % 10;
        if (rem % 2 != 0) {
            prod = prod * rem;
            has_odd = 1;
        }
        n = n / 10;
    }
    if (has_odd == 1) {
        printf("%d\n", prod);
    } else {
        printf("0\n");
    }
    return 0;

}
