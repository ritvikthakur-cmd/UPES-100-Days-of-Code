#include <stdio.h>
#include <string.h>

enum Menu { ADD, SUBTRACT, MULTIPLY };

int main() {
    char op[20];
    double a, b;
    enum Menu choice;
    scanf("%19s %lf %lf", op, &a, &b);

    if (strcmp(op, "ADD") == 0)           choice = ADD;
    else if (strcmp(op, "SUBTRACT") == 0) choice = SUBTRACT;
    else if (strcmp(op, "MULTIPLY") == 0) choice = MULTIPLY;
    else {
        printf("Invalid choice\n");
        return 0;
    }

    switch (choice) {
        case ADD:      printf("%g\n", a + b); break;
        case SUBTRACT: printf("%g\n", a - b); break;
        case MULTIPLY: printf("%g\n", a * b); break;
    }
    return 0;
}
