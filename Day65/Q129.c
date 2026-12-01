#include <stdio.h>

int main() {
 FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) return 1;
    int num, sum = 0, count = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);
    double avg = count > 0 ? (double)sum / count : 0;
    printf("Sum: %d, Average: %.2f\n", sum, avg);
    return 0;

}
