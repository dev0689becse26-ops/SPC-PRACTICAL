#include <stdio.h>

int main() {
    char s[256], t;
    int i = 0, start, end;
    fgets(s, sizeof(s), stdin);
    while (s[i] != '\0' && s[i] != '\n' && s[i] != '\r')
        i++;
    s[i] = '\0';
    i = 0;
    while (s[i] != '\0') {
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
        if (s[i] == ' ')
            i++;
    }
    printf("%s", s);
    return 0;
}
