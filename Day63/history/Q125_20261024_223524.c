#include <stdio.h>

int main() {
FILE *fp = fopen("file.txt", "a");
    if (fp == NULL) return 1;
    fprintf(fp, "\nNew appended line");
    fclose(fp);
    return 0;

}
