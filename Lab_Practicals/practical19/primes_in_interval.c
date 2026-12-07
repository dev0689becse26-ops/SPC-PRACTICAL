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

void printPrimes(int low, int high) {
    int i;
    printf("Prime numbers between %d and %d: ", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter two numbers (interval): ");
    scanf("%d %d", &low, &high);
    printPrimes(low, high);
    return 0;
}
