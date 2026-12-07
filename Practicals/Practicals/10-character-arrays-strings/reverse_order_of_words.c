#include <stdio.h>

void revWordsOrder(char *s) {
    int i, j, n = 0, first = 1;
    while (s[n] != '\0')
        n++;
    i = n - 1;
    while (i >= 0) {
        while (i >= 0 && s[i] == ' ')
            i--;
        if (i < 0)
            break;
        j = i;
        while (i >= 0 && s[i] != ' ')
            i--;
        if (!first)
            printf(" ");
        first = 0;
        for (int k = i + 1; k <= j; k++)
            printf("%c", s[k]);
    }
    printf("\n");
}

int main() {
    int t, n;
    char s[1000];
    scanf("%d", &t);
    getchar();
    while (t--) {
        fgets(s, sizeof(s), stdin);
        n = 0;
        while (s[n] != '\0' && s[n] != '\n' && s[n] != '\r')
            n++;
        s[n] = '\0';
        revWordsOrder(s);
    }
    return 0;
}
