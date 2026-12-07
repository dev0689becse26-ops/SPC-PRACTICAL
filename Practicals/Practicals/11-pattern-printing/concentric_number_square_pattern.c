#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, c, size, d1, d2;
    scanf("%d", &n);
    size = 2 * n - 1;
    c = n - 1;
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            d1 = abs(i - c);
            d2 = abs(j - c);
            printf("%d", (d1 > d2 ? d1 : d2) + 1);
            if (j < size - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
