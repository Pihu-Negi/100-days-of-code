#include <stdio.h>

enum Role { ADMIN, USER, GUEST \};

int main() {
 enum Role r = ADMIN;
    if (r == ADMIN) printf("Welcome Admin\n");
    else if (r == USER) printf("Welcome User\n");
    else printf("Welcome Guest\n");
    return 0;

}
