#include <stdio.h>

int main() {
FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) return 1;
    int characters = 0, words = 0, lines = 0;
    char ch;
    int in_word = 0;
    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\n' || ch == '\t') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", characters, words, lines);
    return 0;

}
