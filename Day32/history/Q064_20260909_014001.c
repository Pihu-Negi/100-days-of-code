#include <stdio.h>

int main() {
   int n, rem, i, max_digit = 0;
    int count[10] = {0\};
    
    scanf("%d", &n);
    
    while (n > 0) {
        rem = n % 10;
        count[rem]++;
        n = n / 10;
    }
    
    for (i = 1; i < 10; i++) {
        if (count[i] > count[max_digit]) {
            max_digit = i;
        }
    }
    
    printf("%d\n", max_digit);
    return 0;

}
