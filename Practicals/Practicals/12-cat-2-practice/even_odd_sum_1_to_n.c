#include <stdio.h>

int main() {
    int n, i;
    long long even = 0, odd = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            even += i;
        else
            odd += i;
    }
    printf("Even Sum = %lld\n", even);
    printf("Odd Sum = %lld", odd);
    return 0;
}
