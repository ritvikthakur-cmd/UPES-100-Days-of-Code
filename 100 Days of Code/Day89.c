#include <stdio.h>

enum UserRole {
    ADMIN,
    USER,
    GUEST
};

int main() {
    enum UserRole role;

    printf("Enum values as integers:\n");
    printf("ADMIN = %d\n", ADMIN);
    printf("USER  = %d\n", USER);
    printf("GUEST = %d\n", GUEST);

    role = USER;
    printf("\nvariable 'role' holds %d\n", role);

    role = (enum UserRole)2;
    printf("after assigning 2, 'role' holds %d (GUEST)\n", role);

    return 0;
}
