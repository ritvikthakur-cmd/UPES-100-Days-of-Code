#include <stdio.h>

int main() {
    int n, x;
    long long actual = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        actual += x;
    }

    long long expected = (long long)n * (n + 1) / 2;
    printf("%lld\n", expected - actual);
    return 0;
}
