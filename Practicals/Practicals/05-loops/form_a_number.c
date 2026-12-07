#include <stdio.h>

int formNumber(int n) {
    int i, d, num = 0;
    for (i = 0; i < n; i++) {
        scanf("%d", &d);
        num = num * 10 + d;
    }
    return num;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", formNumber(n));
    return 0;
}
