#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e, r;
    scanf("%d %49s %f", &e.id, e.name, &e.salary);

    FILE *fp = fopen("employee.dat", "wb");
    if (fp == NULL) {
        printf("Error: cannot create employee.dat\n");
        return 1;
    }
    fwrite(&e, sizeof(struct Employee), 1, fp);
    fclose(fp);

    fp = fopen("employee.dat", "rb");
    if (fp == NULL) {
        printf("Error: cannot open employee.dat\n");
        return 1;
    }
    fread(&r, sizeof(struct Employee), 1, fp);
    fclose(fp);

    printf("ID: %d | Name: %s | Salary: %.2f\n", r.id, r.name, r.salary);
    return 0;
}
