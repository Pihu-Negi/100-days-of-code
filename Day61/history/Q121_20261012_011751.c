#include <stdio.h>

int main() {
FILE *file;
    file = fopen("info.txt", "w");

    char name[50];
    int age;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    fprintf(file, "Name: %s\n", name);
    fprintf(file, "Age: %d\n", age);

    fclose(file);

    printf("Data was successfully saved to info.txt!\n");
    return 0;

}
