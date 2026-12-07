#include <stdio.h>

void factors(int n, int d) {
    if (n == 1)
        return;
    if (n % d == 0) {
        printf("%d\n", d);
        factors(n / d, d);
    } else {
        factors(n, d + 1);
    }
}

int main() {
    int n;
    scanf("%d", &n);
    factors(n, 2);
    return 0;
}
