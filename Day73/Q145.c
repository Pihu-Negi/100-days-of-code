#include <stdio.h>
struct Student {
    char name[50];
    int marks;
};

struct Student getTopStudent() {
    struct Student s = {"Alice", 95;}
    return s;
}
int main() {
 struct Student top = getTopStudent();
    printf("Top Student: %s, Marks: %d\n", top.name, top.marks);
    return 0;

}
