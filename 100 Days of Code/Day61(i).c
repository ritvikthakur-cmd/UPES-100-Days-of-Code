#include <stdio.h>

int main() {
    char name[100];
    int age;

    fgets(name, sizeof(name), stdin);
    for (int i = 0; name[i] != '\0'; i++) {
        if (name[i] == '\n')
            name[i] = '\0';
    }
    scanf("%d", &age);

    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create info.txt\n");
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
