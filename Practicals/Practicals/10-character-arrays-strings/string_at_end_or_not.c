#include <stdio.h>

int length(char *s) {
    int n = 0;
    while (s[n] != '\0')
        n++;
    return n;
}

int strAtEnd(char *str, char *suffix) {
    int l1 = length(str), l2 = length(suffix), i;
    if (l2 > l1)
        return 0;
    for (i = 0; i < l2; i++) {
        if (str[l1 - l2 + i] != suffix[i])
            return 0;
    }
    return 1;
}

int main() {
    int t;
    char s1[1000], s2[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", s1, s2);
        printf("%d\n", strAtEnd(s1, s2));
    }
    return 0;
}
