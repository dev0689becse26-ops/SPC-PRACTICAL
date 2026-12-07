#include <stdio.h>

void isArmstrong(int n) {
    int t = n, digits = 0, sum = 0, d, i, p;
    while (t > 0) {
        digits++;
        t /= 10;
    }
    t = n;
    while (t > 0) {
        d = t % 10;
        p = 1;
        for (i = 0; i < digits; i++)
            p *= d;
        sum += p;
        t /= 10;
    }
    if (sum == n)
        printf("yes");
    else
        printf("no");
}

int main() {
    int n;
    scanf("%d", &n);
    isArmstrong(n);
    return 0;
}
