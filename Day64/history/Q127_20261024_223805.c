#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *src = fopen("input.txt", "r");
    FILE *dest = fopen("output.txt", "w");
    if (src == NULL || dest == NULL) return 1;
    char ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(toupper(ch), dest);
    }
    fclose(src);
    fclose(dest);
    return 0;

}
