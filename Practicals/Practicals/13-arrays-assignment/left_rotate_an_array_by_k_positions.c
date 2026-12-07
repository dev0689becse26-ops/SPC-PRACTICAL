#include <stdio.h>

int main() {
    int a[100], n, k, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    k = k % n;
    for (i = 0; i < n; i++) {
        printf("%d", a[(i + k) % n]);
        if (i < n - 1)
            printf(" ");
    }
    return 0;
}
