#include <stdio.h>

int main() {
FILE *file;
    file = fopen("info.txt", "r");

    if (file == NULL) {
        printf("File not found!\n");
        return 1;
    }

    char ch;

    printf("Reading contents from info.txt:\n");
    ch = fgetc(file);
    while (ch != EOF) {
        printf("%c", ch);
        ch = fgetc(file);
    }

    fclose(file);
    return 0;

}
