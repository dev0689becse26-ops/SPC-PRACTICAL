#include <stdio.h>

int fib(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fib(n - 1) + fib(n - 2);
}

void printReverse(int i) {
    if (i < 0)
        return;
    printf("%d\n", fib(i));
    printReverse(i - 1);
}

int main() {
    int n;
    scanf("%d", &n);
    printReverse(n - 1);
    return 0;
}
