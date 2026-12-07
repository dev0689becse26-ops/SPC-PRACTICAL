#include <stdio.h>

int main() {
    int n, i, j, last;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        last = (i < n - 1 - i) ? n - 1 - i : i;
        for (j = 0; j <= last; j++) {
            if (j == i || j == n - 1 - i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
