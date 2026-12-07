#include <stdio.h>

int gcd(int i, int j) {
    while (j != 0) {
        int t = i % j;
        i = j;
        j = t;
    }
    return i;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", gcd(a, b));
    return 0;
}
