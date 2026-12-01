#include <stdio.h>

int main() {
int n, first, middle, last, result;
    scanf("%d", &n);
    
    first = n / 100;
    middle = (n / 10) % 10;
    last = n % 10;
    
    result = (last * 100) + (middle * 10) + first;
    printf("%d\n", result);
    return 0;

}
