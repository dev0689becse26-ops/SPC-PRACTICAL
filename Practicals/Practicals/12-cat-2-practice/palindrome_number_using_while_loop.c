#include <stdio.h>

int main() {
    long long n, temp, rev = 0;
    int digits = 0;
    scanf("%lld", &n);
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        digits++;
        temp /= 10;
    }
    if (n == 0)
        digits = 1;
    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", digits);
    if (rev == n)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
