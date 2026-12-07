#include <stdio.h>

int factorial(int d) {
    int f = 1, i;
    for (i = 2; i <= d; i++)
        f *= i;
    return f;
}

int isStrong(int n) {
    int t = n, sum = 0;
    while (t > 0) {
        sum += factorial(t % 10);
        t /= 10;
    }
    return sum == n;
}

int main() {
    int n;
    scanf("%d", &n);
    if (isStrong(n))
        printf("Strong");
    else
        printf("Not Strong");
    return 0;
}
