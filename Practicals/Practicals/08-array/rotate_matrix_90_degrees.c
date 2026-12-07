#include <stdio.h>

int main() {
    int t, n, i, j, a[50][50];
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                scanf("%d", &a[i][j]);
        for (i = 0; i < n; i++) {
            for (j = n - 1; j >= 0; j--) {
                printf("%d", a[j][i]);
                if (j > 0)
                    printf(" ");
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}
