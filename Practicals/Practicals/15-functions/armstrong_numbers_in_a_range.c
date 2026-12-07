#include <stdio.h>

int isArmstrong(int n) {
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
    return sum == n;
}

int main() {
    int a, b, i, found = 0;
    scanf("%d %d", &a, &b);
    for (i = a; i <= b; i++) {
        if (isArmstrong(i)) {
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
