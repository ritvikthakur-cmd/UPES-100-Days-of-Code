#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];

    for (int i = 0; i < 5; i++)
        scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);

    printf("%-15s %-10s %-8s\n", "Name", "Roll", "Marks");
    printf("--------------------------------\n");
    for (int i = 0; i < 5; i++)
        printf("%-15s %-10d %-8g\n", s[i].name, s[i].roll_no, s[i].marks);
    return 0;
}
