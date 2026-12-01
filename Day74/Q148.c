#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
};
int main() {
struct Student s1, s2;
    
    printf("Enter name and roll for student 1: ");
    scanf("%s %d", s1.name, &s1.roll);
    
    printf("Enter name and roll for student 2: ");
    scanf("%s %d", s2.name, &s2.roll);
    
    if (strcmp(s1.name, s2.name) == 0 && s1.roll == s2.roll) {
        printf("Identical\n");
    } else {
        printf("Not Identical\n");
    }
    return 0;

}
