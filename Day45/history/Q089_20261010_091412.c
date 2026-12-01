#include <stdio.h>

int main() {
int count = 0, i;
    printf("Enter a string: ");
    scanf("%s", str);
    printf("Enter character to find: ");
    scanf(" %c", &ch);
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            count++;
        }
    }
    printf("Character '%c' appears %d times.\\n", ch, count);
    return 0;

}
