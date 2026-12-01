#include <stdio.h>
struct Student {
    char name[50];
    int roll;
};

void printStudent(struct Student s) {
    printf("Name: %s, Roll: %d\n", s.name, s.roll);
}

int main() {
struct Student s1 = {"Bob", 12\};
    printStudent(s1);
    return 0;

}
