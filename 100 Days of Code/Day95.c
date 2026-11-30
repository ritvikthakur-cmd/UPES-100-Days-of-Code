#include <stdio.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopStudent(struct Student students[], int n) {
    int i, best = 0;

    for (i = 1; i < n; i++) {
        if (students[i].marks > students[best].marks) {
            best = i;
        }
    }

    return students[best];
}

int main() {
    struct Student students[N];
    struct Student top;
    int i;

    for (i = 0; i < N; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }

    top = findTopStudent(students, N);

    printf("\n--- Top Student ---\n");
    printf("Name    : %s\n", top.name);
    printf("Roll No : %d\n", top.roll_no);
    printf("Marks   : %.2f\n", top.marks);

    return 0;
}
