#include <stdio.h>

long long evenDigits(long long n) {
    long long rest;
    if (n == 0)
        return 0;
    rest = evenDigits(n / 10);
    if ((n % 10) % 2 == 0)
        return rest * 10 + n % 10;
    return rest;
}

int main() {
    long long n;
    scanf("%lld", &n);
    printf("%lld", evenDigits(n));
    return 0;
}
