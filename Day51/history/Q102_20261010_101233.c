#include <stdio.h>

int main() {
int n, x, i, ceil_idx = -1;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter x: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (arr[i] >= x) {
            ceil_idx = i;
            break;
        }
    }
    printf("%d\n", ceil_idx);
    return 0;

}
