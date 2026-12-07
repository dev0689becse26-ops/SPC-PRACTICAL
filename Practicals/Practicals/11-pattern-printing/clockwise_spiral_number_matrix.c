#include <stdio.h>

int main() {
    int n, a[20][20], i, j, num = 1;
    int top = 0, bottom, left = 0, right;
    scanf("%d", &n);
    bottom = n - 1;
    right = n - 1;
    while (top <= bottom && left <= right) {
        for (j = left; j <= right; j++)
            a[top][j] = num++;
        top++;
        for (i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;
        if (top <= bottom) {
            for (j = right; j >= left; j--)
                a[bottom][j] = num++;
            bottom--;
        }
        if (left <= right) {
            for (i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d", a[i][j]);
            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
