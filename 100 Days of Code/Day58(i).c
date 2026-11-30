#include <stdio.h>

int main() {
    char s[1000], t[1000];
    int count[26] = {0}, anagram = 1;

    scanf("%999s", s);
    scanf("%999s", t);

    for (int i = 0; s[i] != '\0'; i++)
        count[s[i] - 'a']++;
    for (int i = 0; t[i] != '\0'; i++)
        count[t[i] - 'a']--;

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
            anagram = 0;
    }

    printf(anagram ? "Anagram\n" : "Not Anagram\n");
    return 0;
}
