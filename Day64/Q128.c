#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("file.txt", "r");
    if (fp == NULL) return 1;
    int vowels = 0, consonants = 0;
    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        } else if ((ch >= 'a' && ch <= 'z')) {
            consonants++;
        }
    }
    fclose(fp);
    printf("Vowels: %d, Consonants: %d\n", vowels, consonants);
    return 0;

}
