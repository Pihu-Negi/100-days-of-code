#include <stdio.h>

int main() {
int n, i, j;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    int pivot = -1;
    for (i = 0; i < n; i++) {
        int left_sum = 0, right_sum = 0;
        for (j = 0; j < i; j++) left_sum += arr[j];
        for (j = i + 1; j < n; j++) right_sum += arr[j];
        if (left_sum == right_sum) {
            pivot = i;
            break;
        }
    }
    printf("%d\n", pivot);
    return 0;

}
