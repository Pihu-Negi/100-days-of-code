#include <stdio.h>

int main() {
int r, c, i, j;
    scanf("%d %d", &r, &c);
    int mat[r][c];
    int row_sum[r];
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    for (i = 0; i < r; i++) {
        row_sum[i] = 0;
        for (j = 0; j < c; j++) {
            row_sum[i] = row_sum[i] + mat[i][j];
        }
    }
    for (i = 0; i < r; i++) {
        printf("%d ", row_sum[i]);
    }

    return 0;

}
