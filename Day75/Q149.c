#include <stdio.h>
#include <stdlib.h>
struct Student {
    char name[50];
    int roll;
};
int main() {
 struct Student *ptr = (struct Student*) malloc(sizeof(struct Student));
    
    printf("Enter name: ");
    scanf("%s", ptr->name);
    printf("Enter roll: ");
    scanf("%d", &ptr->roll);
    
    printf("Name: %s\n", ptr->name);
    printf("Roll: %d\n", ptr->roll);
    
    free(ptr);
    return 0;

}
