#include <stdio.h>

int main() {
int n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    int arr[n];
    int expected_sum = n * (n + 1) / 2;
    int actual_sum = 0;
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actual_sum += arr[i];
    }
    printf("Missing number: %d\n", expected_sum - actual_sum);
    return 0;

}
