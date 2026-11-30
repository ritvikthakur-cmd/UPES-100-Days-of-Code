#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    int n;
    struct Student s;
    scanf("%d", &n);

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: cannot create students.txt\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%49s %d %d", s.name, &s.roll, &s.marks);
        fprintf(fp, "%s %d %d\n", s.name, s.roll, s.marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: cannot open students.txt\n");
        return 1;
    }
    while (fscanf(fp, "%49s %d %d", s.name, &s.roll, &s.marks) == 3)
        printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
    fclose(fp);
    return 0;
}
