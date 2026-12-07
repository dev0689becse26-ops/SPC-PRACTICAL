#include <stdio.h>

int main() {
    long long n;
    int k;
    long long mask;
    scanf("%lld %d", &n, &k);
    mask = 1LL << k;
    printf("Set: %lld\n", n | mask);
    printf("Clear: %lld\n", n & ~mask);
    printf("Toggle: %lld", n ^ mask);
    return 0;
}
