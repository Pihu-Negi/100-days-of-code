#include <stdio.h>

int main() {
int n, i, result = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        result ^= arr[i];
    }
    for (i = 1; i < n; i++) {
        result ^= i;
    }
    printf("Repeated element: %d\n", result);
    return 0;

}
