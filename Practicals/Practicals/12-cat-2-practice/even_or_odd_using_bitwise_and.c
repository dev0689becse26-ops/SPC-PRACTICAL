#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);
    if (n & 1)
        printf("Odd");
    else
        printf("Even");
    return 0;
}
