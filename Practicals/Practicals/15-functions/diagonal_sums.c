#include <stdio.h>

int main() {
    int a[10][10], n, i, j, primary = 0, secondary = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++) {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }
    printf("%d\n%d", primary, secondary);
    return 0;
}
