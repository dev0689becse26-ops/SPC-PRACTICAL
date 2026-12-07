#include <stdio.h>

void revWordsString(char *s) {
    int i = 0, start, end;
    char t;
    while (s[i] != '\0') {
        while (s[i] == ' ')
            i++;
        start = i;
        while (s[i] != ' ' && s[i] != '\0')
            i++;
        end = i - 1;
        while (start < end) {
            t = s[start];
            s[start] = s[end];
            s[end] = t;
            start++;
            end--;
        }
    }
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
        revWordsString(s);
        printf("%s\n", s);
    }
    return 0;
}
