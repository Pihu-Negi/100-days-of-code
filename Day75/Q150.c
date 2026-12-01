#include <stdio.h>
struct Student {
    char name[50];
    int roll;
};
int main() {
struct Student s1;
    struct Student *ptr = &s1;
    
    printf("Enter name: ");
    scanf("%s", ptr->name);
    printf("Enter roll: ");
    scanf("%d", &ptr->roll);
    
    printf("Name: %s\n", ptr->name);
    printf("Roll: %d\n", ptr->roll);
    return 0;

}
