#include <stdio.h>

void countDigits(int n) {
    int count = 0;
    if (n == 0)
        count = 1;
    while (n != 0) {
        count++;
        n /= 10;
    }
    printf("%d", count);
}

int main() {
    int n;
    scanf("%d", &n);
    countDigits(n);
    return 0;
}
