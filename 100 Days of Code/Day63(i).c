#include <stdio.h>

int main() {
    char filename[100], text[300];

    fgets(filename, sizeof(filename), stdin);
    fgets(text, sizeof(text), stdin);
    for (int i = 0; filename[i] != '\0'; i++)
        if (filename[i] == '\n') filename[i] = '\0';
    for (int i = 0; text[i] != '\0'; i++)
        if (text[i] == '\n') text[i] = '\0';

    int needNewline = 0, last = -1, ch;
    FILE *check = fopen(filename, "r");
    if (check == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }
    while ((ch = fgetc(check)) != EOF)
        last = ch;
    fclose(check);
    if (last != -1 && last != '\n')
        needNewline = 1;

    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: cannot open file for appending\n");
        return 1;
    }
    if (needNewline)
        fputc('\n', fp);
    fprintf(fp, "%s\n", text);
    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}
