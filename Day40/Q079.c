#include <stdio.h>

int main() {
 int r, c;
    scanf("%d %d", &r, &c);
    int a[100][100];
    
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    
    for(int s = 0; s <= r + c - 2; s++) {
        for(int i = 0; i <= s; i++) {
            int j = s - i;
            if(i < r && j < c) {
                printf("%d ", a[i][j]);
            }
        }
    }
    printf("\n");
    return 0;

}
