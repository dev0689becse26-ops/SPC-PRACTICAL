#include <stdio.h>

int main() {
    long long n, temp, sum = 0, d, p;
    int digits = 0, i;
    scanf("%lld", &n);
    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++)
            p *= d;
        sum += p;
        temp /= 10;
    }
    printf("Sum = %lld\n", sum);
    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}
