#include <stdio.h>

int main() {
    int n, nums[1000];
    long long answer[1000];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%lld", answer[i]);
        if (i < n - 1)
            printf(",");
    }
    printf("]\n");
    return 0;
}
