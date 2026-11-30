#include <stdio.h>

int main() {
    char src[100], dest[100];
    scanf("%99s %99s", src, dest);

    FILE *in = fopen(src, "r");
    if (in == NULL) {
        printf("Error: cannot open %s\n", src);
        return 1;
    }
    FILE *out = fopen(dest, "w");
    if (out == NULL) {
        printf("Error: cannot create %s\n", dest);
        fclose(in);
        return 1;
    }

    int ch;
    while ((ch = fgetc(in)) != EOF)
        fputc(ch, out);

    fclose(in);
    fclose(out);
    printf("File copied successfully to %s\n", dest);
    return 0;
}
