#include <stdio.h>

char *strtok_code(char *str1, char delim) {
    static char *p = NULL;
    char *start;
    if (str1 != NULL)
        p = str1;
    if (p == NULL)
        return NULL;
    while (*p == delim)
        p++;
    if (*p == '\0')
        return NULL;
    start = p;
    while (*p != '\0' && *p != delim)
        p++;
    if (*p != '\0') {
        *p = '\0';
        p++;
    }
    return start;
}

int main() {
    int t;
    char str[1000], delim, *token;
    scanf("%d", &t);
    while (t--) {
        scanf("%s %c", str, &delim);
        token = strtok_code(str, delim);
        while (token != NULL) {
            printf("%s\n", token);
            token = strtok_code(NULL, delim);
        }
    }
    return 0;
}
