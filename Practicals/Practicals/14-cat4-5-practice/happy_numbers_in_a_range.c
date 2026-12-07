#include <stdio.h>

int isHappy(int n) {
    int sum, d;
    while (n != 1 && n != 4) {
        sum = 0;
        while (n > 0) {
            d = n % 10;
            sum += d * d;
            n /= 10;
        }
        n = sum;
    }
    return n == 1;
}

int main() {
    int l, r, i, found = 0;
    scanf("%d %d", &l, &r);
    for (i = l; i <= r; i++) {
        if (isHappy(i)) {
            if (found)
                printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found)
        printf("-1");
    return 0;
}
