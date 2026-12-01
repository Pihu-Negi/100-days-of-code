#include <stdio.h>

int main() {
char op;
    int a, b;

    scanf(" %c %d %d", &op, &a, &b);

    if (op == '+') {
        printf("%d\\n", a + b);
    }
    if (op == '-') {
        printf("%d\\n", a - b);
    }
    if (op == '*') {
        printf("%d\\n", a * b);
    }
    if (op == '/') {
        printf("%d\\n", a / b);
    }
    if (op == '%') {
        printf("%d\\n", a % b);
    }
    return 0;

}
