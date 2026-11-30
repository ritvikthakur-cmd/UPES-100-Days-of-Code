#include <stdio.h>

int main() {
    int n, arr[1000];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    long long current = arr[0], best = arr[0];
    for (int i = 1; i < n; i++) {
        current = (arr[i] > current + arr[i]) ? arr[i] : current + arr[i];
        if (current > best)
            best = current;
    }

    printf("%lld\n", best);
    return 0;
}
