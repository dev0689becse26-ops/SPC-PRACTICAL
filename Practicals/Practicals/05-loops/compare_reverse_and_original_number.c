#include <stdio.h>

int main() {
    int t, n, x, rev;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        x = n;
        rev = 0;
        while (x > 0) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }
        if (rev == n)
            printf("Equal\n");
        else
            printf("Not Equal\n");
    }
    return 0;
}
