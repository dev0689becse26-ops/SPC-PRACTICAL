#include <stdio.h>

void reverseString(char *s) {
    int i = 0, j = 0;
    char t;
    while (s[j] != '\0')
        j++;
    j--;
    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main() {
    int t;
    char s[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", s);
        reverseString(s);
        printf("%s\n", s);
    }
    return 0;
}
