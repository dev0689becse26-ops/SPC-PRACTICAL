#include <stdio.h>

int main() {
    int a[10][10], m, i, j, sum = 0;
    scanf("%d", &m);
    for (i = 0; i < m; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < m; i++)
        sum += a[i][m - 1 - i];
    printf("%d", sum);
    return 0;
}
