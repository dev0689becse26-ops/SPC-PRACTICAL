#include <stdio.h>

int main() {
    int n, i, x;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        sum += x;
    }
    printf("%lld", sum);
    return 0;
}
