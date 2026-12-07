#include <stdio.h>

int main() {
    int n, i, x, result = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        result ^= x;
    }
    printf("%d", result);
    return 0;
}
