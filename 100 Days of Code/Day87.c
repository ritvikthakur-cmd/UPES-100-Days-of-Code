#include <stdio.h>

enum UserRole {
    ADMIN,
    USER,
    GUEST
};

void displayMessage(enum UserRole role) {
    switch (role) {
        case ADMIN:
            printf("Welcome, Admin! You have full access to manage the system.\n");
            break;
        case USER:
            printf("Welcome, User! You can view and update your own data.\n");
            break;
        case GUEST:
            printf("Welcome, Guest! You have read-only access.\n");
            break;
        default:
            printf("Unknown role.\n");
    }
}

int main() {
    enum UserRole role;
    int choice;

    printf("Select role:\n");
    printf("0 - ADMIN\n");
    printf("1 - USER\n");
    printf("2 - GUEST\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice < ADMIN || choice > GUEST) {
        printf("Invalid choice.\n");
        return 1;
    }

    role = (enum UserRole)choice;
    displayMessage(role);

    return 0;
}
