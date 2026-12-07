#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n, p, count = 0;
    scanf("%d", &n);
    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input");
        return 0;
    }
    for (p = 2; p <= n / 2; p++) {
        if (isPrime(p) && isPrime(n - p)) {
            printf("%d = %d + %d\n", n, p, n - p);
            count++;
        }
    }
    printf("Total pairs: %d", count);
    return 0;
}
