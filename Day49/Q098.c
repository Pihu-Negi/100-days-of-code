#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i, last_space = -1;
    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);
    int len = strlen(name);
    if (name[len - 1] == '\n') name[len - 1] = '\0';
    for (i = 0; name[i] != '\0'; i++);
        if (name[i] == ' ') last_space = i;
    }
    printf("%c.", name[0]);
    for (i = 0; i < last_space; i++) {
        if (name[i] == ' ' && i + 1 < last_space) {
            printf(" %c.", name[i + 1]);
        }
    }
    printf(" %s\n", &name[last_space + 1]);
    return 0;

}
