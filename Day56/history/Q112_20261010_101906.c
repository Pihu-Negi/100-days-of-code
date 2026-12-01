#include <stdio.h>

int main() {
int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    int max_so_far = arr[0], curr_max = arr[0];
    int max_element = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max_element) max_element = arr[i];
        if (curr_max + arr[i] > arr[i]) {
            curr_max = curr_max + arr[i];
        } else {
            curr_max = arr[i];
        }
        if (curr_max > max_so_far) {
            max_so_far = curr_max;
        }
    }
    if (max_so_far < 0) printf("%d\n", max_element);
    else printf("%d\n", max_so_far);
    return 0;

}
