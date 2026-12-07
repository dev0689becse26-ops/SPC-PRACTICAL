#include <stdio.h>

long long power(int base, int exp) {
    long long half;
    if (exp < 0)
        return -1;
    if (exp == 0)
        return 1;
    half = power(base, exp / 2);
    if (exp % 2 == 0)
        return half * half;
    return half * half * base;
}

int main() {
    int t, base, exp;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &base, &exp);
        printf("%lld\n", power(base, exp));
    }
    return 0;
}
