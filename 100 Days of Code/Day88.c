#include <stdio.h>

enum UserRole {
    ADMIN,
    USER,
    GUEST
};

int main() {
    const char *names[] = {"ADMIN", "USER", "GUEST"};
    int count = sizeof(names) / sizeof(names[0]);

    printf("%-10s %s\n", "Name", "Value");
    printf("%-10s %s\n", "----", "-----");

    for (int i = 0; i < count; i++) {
        printf("%-10s %d\n", names[i], (int)i);
    }

    return 0;
}
