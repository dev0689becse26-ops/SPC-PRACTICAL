#include <stdio.h>

int main() {
    int n, i, j, mid;
    scanf("%d", &n);
    mid = n / 2;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == mid || j == mid)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
