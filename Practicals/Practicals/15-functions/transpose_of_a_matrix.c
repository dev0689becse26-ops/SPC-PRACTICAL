#include <stdio.h>

void transpose(int a[][10], int r, int c) {
    int i, j;
    for (j = 0; j < c; j++) {
        for (i = 0; i < r; i++) {
            printf("%d", a[i][j]);
            if (i < r - 1)
                printf(" ");
        }
        printf("\n");
    }
}

int main() {
    int a[10][10], r, c, i, j;
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    transpose(a, r, c);
    return 0;
}
