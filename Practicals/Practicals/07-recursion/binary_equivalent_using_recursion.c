#include <stdio.h>

long long decimalToBinary(int n) {
    if (n == 0)
        return 0;
    return n % 2 + 10 * decimalToBinary(n / 2);
}

int main() {
    int t, n;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        printf("%lld\n", decimalToBinary(n));
    }
    return 0;
}
