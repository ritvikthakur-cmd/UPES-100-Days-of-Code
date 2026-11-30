#include <stdio.h>

int main() {
    char str[500];
    fgets(str, sizeof(str), stdin);

    int newWord = 1;
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == ' ') {
            newWord = 1;
        } else if (newWord) {
            if (str[i] >= 'a' && str[i] <= 'z')
                str[i] -= 32;
            newWord = 0;
        }
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
