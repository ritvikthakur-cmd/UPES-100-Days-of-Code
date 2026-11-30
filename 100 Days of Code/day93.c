#include <stdio.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[N];
    int i, best = 0;

    for (i = 0; i < N; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }

    for (i = 1; i < N; i++) {
        if (students[i].marks > students[best].marks) {
            best = i;
        }
    }

    printf("\n--- Student with Highest Marks ---\n");
    printf("Name    : %s\n", students[best].name);
    printf("Roll No : %d\n", students[best].roll_no);
    printf("Marks   : %.2f\n", students[best].marks);

    return 0;
}
