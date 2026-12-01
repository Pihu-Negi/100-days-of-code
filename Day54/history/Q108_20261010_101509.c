#include <stdio.h>

int main() {
 int n, i, j;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int nums[n], ans[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &nums[i]);
    for (i = 0; i < n; i++) {
        int prod = 1;
        for (j = 0; j < n; j++) {
            if (i != j) prod *= nums[j];
        }
        ans[i] = prod;
    }
    printf("Result array: ");
    for (i = 0; i < n; i++) printf("%d ", ans[i]);
    printf("\n");
    return 0;

}
