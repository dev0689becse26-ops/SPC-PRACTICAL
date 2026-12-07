#include <stdio.h>

int main() {
    int n, start, j, sum, ways = 0, k;
    scanf("%d", &n);
    for (start = 1; start <= n / 2; start++) {
        sum = 0;
        for (j = start; sum < n; j++)
            sum += j;
        if (sum == n) {
            for (k = start; k < j; k++) {
                printf("%d", k);
                if (k < j - 1)
                    printf(" ");
            }
            printf("\n");
            ways++;
        }
    }
    printf("%d", ways);
    return 0;
}
