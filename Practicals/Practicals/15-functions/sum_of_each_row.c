#include <stdio.h>

void rowSums(int a[][10], int r, int c) {
    int i, j, sum;
    for (i = 0; i < r; i++) {
        sum = 0;
        for (j = 0; j < c; j++)
            sum += a[i][j];
        printf("Row %d: %d\n", i + 1, sum);
    }
}

int main() {
    int a[10][10], r, c, i, j;
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    rowSums(a, r, c);
    return 0;
}
