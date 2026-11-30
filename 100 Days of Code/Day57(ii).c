#include <stdio.h>

int main() {
    char s[1000];
    int lastSeen[256];
    fgets(s, sizeof(s), stdin);

    for (int i = 0; i < 256; i++)
        lastSeen[i] = -1;

    int start = 0, best = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        unsigned char ch = s[i];
        if (lastSeen[ch] >= start)
            start = lastSeen[ch] + 1;
        lastSeen[ch] = i;
        if (i - start + 1 > best)
            best = i - start + 1;
    }

    printf("%d\n", best);
    return 0;
}
