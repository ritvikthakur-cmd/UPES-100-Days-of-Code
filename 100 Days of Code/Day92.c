#include <stdio.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[N];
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

    printf("\n--- All Student Details ---\n");
    printf("%-20s %-10s %s\n", "Name", "Roll No", "Marks");
    printf("%-20s %-10s %s\n", "----", "-------", "-----");

    for (i = 0; i < N; i++) {
        printf("%-20s %-10d %.2f\n",
               students[i].name,
               students[i].roll_no,
               students[i].marks);
    }

    return 0;
}
