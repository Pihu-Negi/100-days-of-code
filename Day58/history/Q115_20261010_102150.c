#include <stdio.h>

int main() {
#include <string.h>

int main() {
    char s[100], t[100];
    int count[26] = {0\}, i, flag = 1;
    printf("Enter string s: ");
    scanf("%s", s);
    printf("Enter string t: ");
    scanf("%s", t);
    if (strlen(s) != strlen(t)) {
        printf("Not Anagram\n");
        return 0;
    }
    for (i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }
    for (i = 0; i < 26; i++) {
        if (count[i] != 0) {
            flag = 0;
            break;
        }
    }
    if (flag) printf("Anagram\n");
    else printf("Not Anagram\n");
    return 0;

}
