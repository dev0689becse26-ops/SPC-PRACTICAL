#include <stdio.h>

void strSubsequence(char *s1, char *s2) {
    int i = 0, j = 0;
    while (s1[i] != '\0' && s2[j] != '\0') {
        if (s1[i] == s2[j])
            j++;
        i++;
    }
    if (s2[j] == '\0')
        printf("YES\n");
    else
        printf("NO\n");
}

int main() {
    int t;
    char s1[1000], s2[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", s1, s2);
        strSubsequence(s1, s2);
    }
    return 0;
}
