#include <stdio.h>
struct Date {
    int day;
    int month;
    int year;
};
struct Employee {
    int id;
    struct Date doj;
};
int main() {
struct Employee emp = {1, {15, 8, 2023}};
    
    printf("Employee ID: %d\n", emp.id);
    printf("Joining Date: %d/%d/%d\n", emp.doj.day, emp.doj.month, emp.doj.year);
    return 0;

}
