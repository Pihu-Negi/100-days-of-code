#include <stdio.h>

int main() {
char s[100];
    fgets(s, sizeof(s), stdin);
    
    int count = 0;
    while(s[count] != '\0' && s[count] != '\n') {
        count++;
    }
    
    printf("%d\n", count);
    return 0;

}
