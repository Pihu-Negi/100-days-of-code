#include <stdio.h>

int main() {
int n, i, j;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n; i++) {
        int pge = -1;
        for (j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                pge = arr[j];
                break;
            }
        }
        if (i == n - 1) printf("%d", pge);
        else printf("%d, ", pge);
    }
    printf("\n");
    return 0;

}
