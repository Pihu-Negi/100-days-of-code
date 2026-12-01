#include <stdio.h>

int main() {
FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "Alice 101 95\nBob 102 88\\n");
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) return 1;
    char name[50];
    int roll, marks;
    while (fscanf(fp, "%s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s, Roll: %d, Marks: %d\n", name, roll, marks);
    }
    fclose(fp);
    return 0;

}
