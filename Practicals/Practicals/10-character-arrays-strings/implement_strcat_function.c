#include <stdio.h>

void strcatCode(char *s1, char *s2) {
    int i = 0, j = 0;
    while (s1[i] != '\0')
        i++;
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
}

int main() {
    int t;
    char s1[2000], s2[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", s1, s2);
        strcatCode(s1, s2);
        printf("%s\n", s1);
    }
    return 0;
}
