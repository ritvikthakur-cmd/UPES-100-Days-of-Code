#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student *s = malloc(sizeof(struct Student));
    if (s == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    scanf("%49s %d %f", s->name, &s->roll_no, &s->marks);
    printf("Name: %s | Roll: %d | Marks: %g\n", s->name, s->roll_no, s->marks);

    free(s);
    return 0;
}
