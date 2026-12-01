#include <stdio.h>
enum Menu { ADD = 1, SUBTRACT, MULTIPLY \};
int main() {
enum Menu choice = ADD;
    int a = 5, b = 3;
    switch(choice) {
        case ADD: printf("%d\n", a + b); break;
        case SUBTRACT: printf("%d\n", a - b); break;
        case MULTIPLY: printf("%d\n", a * b); break;
    }
    return 0;
    
}
    
