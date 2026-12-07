#include <stdio.h>

void reduceSequence(char *str, char ch) {
    int i, k = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch && k > 0 && str[k - 1] == ch)
            continue;
        str[k++] = str[i];
    }
    str[k] = '\0';
}

int main() {
    int t;
    char str[1000], ch;
    scanf("%d", &t);
    while (t--) {
        scanf("%s %c", str, &ch);
        reduceSequence(str, ch);
        printf("%s\n", str);
    }
    return 0;
}
