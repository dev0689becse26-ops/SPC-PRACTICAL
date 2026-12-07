#include <stdio.h>

int main() {
    int n, i, j, size, c, d;
    scanf("%d", &n);
    size = 2 * n - 1;
    c = n - 1;
    for (i = 0; i < size; i++) {
        d = (i < n) ? i : size - 1 - i;
        for (j = 0; j < size; j++) {
            if (j == c - d || j == c + d)
                printf("%d", d + 1);
            else
                printf("0");
        }
        printf("\n");
    }
    return 0;
}
