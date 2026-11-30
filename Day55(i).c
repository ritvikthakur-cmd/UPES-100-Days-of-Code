#include <stdio.h>

int main() {
    int n, arr[1000], k;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("Invalid k\n");
        return 0;
    }

    long long window = 0;
    for (int i = 0; i < k; i++)
        window += arr[i];
    long long best = window;

    for (int i = k; i < n; i++) {
        window += arr[i] - arr[i - k];
        if (window > best)
            best = window;
    }

    printf("%lld\n", best);
    return 0;
}
