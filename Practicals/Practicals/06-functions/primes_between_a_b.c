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

void printPrimes(int a, int b) {
    int i, found = 0;
    for (i = a; i <= b; i++) {
        if (isPrime(i)) {
            if (found)
                printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found)
        printf("-1");
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printPrimes(a, b);
    return 0;
}
