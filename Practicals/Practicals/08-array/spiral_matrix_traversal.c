#include <stdio.h>

int main() {
    int m, n, i, j, a[50][50];
    int top, bottom, left, right;
    while (scanf("%d %d", &m, &n) == 2) {
        for (i = 0; i < m; i++)
            for (j = 0; j < n; j++)
                scanf("%d", &a[i][j]);
        top = 0;
        bottom = m - 1;
        left = 0;
        right = n - 1;
        while (top <= bottom && left <= right) {
            for (j = left; j <= right; j++)
                printf("%d\n", a[top][j]);
            top++;
            for (i = top; i <= bottom; i++)
                printf("%d\n", a[i][right]);
            right--;
            if (top <= bottom) {
                for (j = right; j >= left; j--)
                    printf("%d\n", a[bottom][j]);
                bottom--;
            }
            if (left <= right) {
                for (i = bottom; i >= top; i--)
                    printf("%d\n", a[i][left]);
                left++;
            }
        }
    }
    return 0;
}
