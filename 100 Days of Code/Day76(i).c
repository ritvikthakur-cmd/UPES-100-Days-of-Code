#include <stdio.h>

int main() {
    char filename[100];
    FILE *fp;
    char ch;

    printf("Enter the filename: ");
    scanf("%99s", filename);

    // Try to open the file in read mode
    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: Could not open file '%s'. It may not exist.\n", filename);
        return 1;
    }

    // Read and display the content character by character
    printf("\nContents of '%s':\n\n", filename);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
