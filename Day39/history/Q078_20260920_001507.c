#include <stdio.h>

int main() {
 int n, sum = 0;
    scanf("%d", &n);
    int a[100][100];
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if(i == j) {
                sum += a[i][j];
            }
        }
    }
    
    printf("%d\n", sum);
    return 0;

}
