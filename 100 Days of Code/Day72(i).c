#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n;
    struct Student s[100];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);

    int top = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[top].marks)
            top = i;
    }

    printf("Topper: %s (Marks: %g)\n", s[top].name, s[top].marks);
    return 0;
}
