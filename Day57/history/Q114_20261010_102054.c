#include <stdio.h>

int main() {
#include <string.h>

int main() {
    char s[100];
    printf("Enter string: ");
    scanf("%s", s);
    int n = strlen(s), max_len = 0, i, j;
    for (i = 0; i < n; i++) {
        int visited[256] = {0\};
        int len = 0;
        for (j = i; j < n; j++) {
            if (visited[(unsigned char)s[j]]) break;
            visited[(unsigned char)s[j]] = 1;
            len++;
        }
        if (len > max_len) max_len = len;
    }
    printf("Length: %d\n", max_len);
    return 0;

}
