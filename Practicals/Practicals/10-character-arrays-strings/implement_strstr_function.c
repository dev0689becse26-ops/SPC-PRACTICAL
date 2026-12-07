#include <stdio.h>

int strstrCode(char *str1, char *sub) {
    int i, j;
    for (i = 0; str1[i] != '\0'; i++) {
        j = 0;
        while (sub[j] != '\0' && str1[i + j] == sub[j])
            j++;
        if (sub[j] == '\0')
            return i;
    }
    return -1;
}

int main() {
    int t;
    char s1[1000], sub[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", s1, sub);
        printf("%d\n", strstrCode(s1, sub));
    }
    return 0;
}
