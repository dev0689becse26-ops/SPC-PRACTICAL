#include <stdio.h>

int gcd(int i, int j) {
    if (j == 0)
        return i;
    return gcd(j, i % j);
}

int main() {
    int t, a, b;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &a, &b);
        printf("%d\n", gcd(a, b));
    }
    return 0;
}
