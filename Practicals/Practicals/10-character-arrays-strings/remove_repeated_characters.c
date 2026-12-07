#include <stdio.h>

void getDesiredString(char *str) {
    int i, k = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (k == 0 || str[i] != str[k - 1])
            str[k++] = str[i];
    }
    str[k] = '\0';
}

int main() {
    static char str[100005];
    int t;
    scanf("%d", &t);
    while (t--) {
        scanf("%s", str);
        getDesiredString(str);
        printf("%s\n", str);
    }
    return 0;
}
