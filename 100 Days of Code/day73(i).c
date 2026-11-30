#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopper(struct Student s[], int n) {
    struct Student top = s[0];
    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks)
            top = s[i];
    }
    return top;
}

int main() {
    int n;
    struct Student s[100];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);

    struct Student top = findTopper(s, n);
    printf("Top Student: %s | Roll: %d | Marks: %g\n", top.name, top.roll_no, top.marks);
    return 0;
}
