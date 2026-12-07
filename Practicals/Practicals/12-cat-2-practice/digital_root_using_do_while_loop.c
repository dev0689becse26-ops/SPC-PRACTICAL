#include <stdio.h>

int main() {
    long long n, sum;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);
    return 0;
}
