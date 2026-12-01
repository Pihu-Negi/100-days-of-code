#include <stdio.h>
struct Employee {
    int id;
    float salary;
};
int main() {
struct Employee e1 = {101, 50000.0\};
    struct Employee e2;
    
    FILE *file = fopen("emp.dat", "wb");
    fwrite(&e1, sizeof(struct Employee), 1, file);
    fclose(file);
    
    file = fopen("emp.dat", "rb");
    fread(&e2, sizeof(struct Employee), 1, file);
    fclose(file);
    
    printf("ID: %d, Salary: %.2f\n", e2.id, e2.salary);
    return 0;

}
