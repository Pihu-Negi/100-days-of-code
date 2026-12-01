#include <stdio.h>
struct Student {
    char name[50];
    int marks;
};
int main() {
struct Student s[3] = {{"Alice", 85}, {"Bob", 92}, {"Charlie", 78}};
    int maxIdx = 0;
    
    for (int i = 1; i < 3; i++) {
        if (s[i].marks > s[maxIdx].marks) {
            maxIdx = i;
        }
    }
    
    printf("Highest: %s with %d marks\n", s[maxIdx].name, s[maxIdx].marks);
    return 0;

}
