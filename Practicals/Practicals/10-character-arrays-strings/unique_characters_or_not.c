#include <stdio.h>

void isUniqueChars(char *str) {
    int seen[256] = {0}, i;
    for (i = 0; str[i] != '\0'; i++) {
        if (seen[(unsigned char)str[i]]) {
            printf("NO\n");
            return;
        }
        seen[(unsigned char)str[i]] = 1;
    }
    printf("YES\n");
}

int main() {
    int t;
    char str[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", str);
        isUniqueChars(str);
    }
    return 0;
}
