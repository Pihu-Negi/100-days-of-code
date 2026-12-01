#include <stdio.h>

int main() {
 int n, rem, comp = 0, place = 1;
    scanf("%d", &n);
    while (n > 0) {
        rem = n % 10;
        if (rem == 0) {
            comp = comp + (1 * place);
        \}
        place = place * 10;
        n = n / 10;
    }
    printf("%d\n", comp);
    return 0;

}
