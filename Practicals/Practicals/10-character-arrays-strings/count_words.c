#include <stdio.h>

int countWords(char *s) {
    int i, count = 0, inWord = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ' || s[i] == '\n' || s[i] == '\r' || s[i] == '\t') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            count++;
        }
    }
    return count;
}

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);
    printf("%d", countWords(s));
    return 0;
}
