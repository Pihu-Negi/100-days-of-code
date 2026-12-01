#include <stdio.h>

int main() {
 int n, x, i;
    printf("Enter n: ");
    scanf("%d", &n);
    int pivot = -1;
    for (x = 1; x <= n; x++) {
        int left_sum = 0, right_sum = 0;
        for (i = 1; i <= x; i++) left_sum += i;
        for (i = x; i <= n; i++) right_sum += i;
        if (left_sum == right_sum) {
            pivot = x;
            break;
        }
    }
    printf("%d\n", pivot);
    return 0;

}
