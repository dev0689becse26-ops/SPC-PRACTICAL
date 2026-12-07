#include <stdio.h>

int main() {
    int n, i, j, first, last;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        first = i * (i - 1) / 2 + 1;
        last = first + i - 1;
        if (i % 2 == 1) {
            for (j = first; j <= last; j++) {
                printf("%d", j);
                if (j < last)
                    printf(" ");
            }
        } else {
            for (j = last; j >= first; j--) {
                printf("%d", j);
                if (j > first)
                    printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
