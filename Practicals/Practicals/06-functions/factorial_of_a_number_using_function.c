#include <stdio.h>

void factorial(int n) {
    long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    printf("%lld", f);
}

int main() {
    int n;
    scanf("%d", &n);
    factorial(n);
    return 0;
}
