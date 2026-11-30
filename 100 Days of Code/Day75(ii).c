#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s = {"Unknown", 0, 0};
    struct Student *p = &s;

    scanf("%49s %d %f", p->name, &p->roll_no, &p->marks);

    printf("Modified Data: Name: %s | Roll: %d | Marks: %g\n",
           p->name, p->roll_no, p->marks);
    return 0;
}
