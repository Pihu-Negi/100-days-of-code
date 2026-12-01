#include <stdio.h>

int main() {
 int n, distinct = 1;
    scanf("%d", &n);
    int a[100][100];
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[i][i] == a[j][j]) {
                distinct = 0;
                break;
            }
        }
        if(!distinct) break;
    }
    
    if(distinct) printf("Distinct\n");
    else printf("Not Distinct\n");
    return 0;

}
