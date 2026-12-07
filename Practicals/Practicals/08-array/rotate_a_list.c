#include <stdio.h>

int main() {
    int t, n, r, i, a[50];
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        for (i = 0; i < n; i++)
            scanf("%d", &a[i]);
        scanf("%d", &r);
        r = r % n;
        for (i = 0; i < n; i++) {
            printf("%d", a[(i + r) % n]);
            if (i < n - 1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
