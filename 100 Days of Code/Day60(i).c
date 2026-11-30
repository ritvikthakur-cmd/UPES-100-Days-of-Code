#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, x;
    scanf("%d", &n);

    int *seen = calloc(n + 1, sizeof(int));

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (seen[x]) {
            printf("%d\n", x);
            free(seen);
            return 0;
        }
        seen[x] = 1;
    }

    printf("No repeated element\n");
    free(seen);
    return 0;
}
