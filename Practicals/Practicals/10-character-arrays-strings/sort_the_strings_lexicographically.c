#include <stdio.h>
#include <string.h>

void sortStrings(int n, char str[][101]) {
    int i, j, k;
    char temp[101];
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j + 1]);
                strcpy(str[j + 1], temp);
            }
        }
    }
    for (k = 0; k < n; k++) {
        printf("%s", str[k]);
        if (k < n - 1)
            printf(" ");
    }
    printf("\n");
}

int main() {
    int t, n, i;
    static char str[1000][101];
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++)
            scanf("%s", str[i]);
        sortStrings(n, str);
    }
    return 0;
}
