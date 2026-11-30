#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error: numbers.txt not found\n");
        return 1;
    }

    int x, count = 0;
    long long sum = 0;
    while (fscanf(fp, "%d", &x) == 1) {
        sum += x;
        count++;
    }
    fclose(fp);

    if (count == 0) {
        printf("The file has no numbers\n");
        return 0;
    }

    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    return 0;
}
