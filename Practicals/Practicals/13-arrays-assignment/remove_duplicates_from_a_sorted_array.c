#include <stdio.h>

int main() {
    int a[100], n, i, k = 1;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 1; i < n; i++) {
        if (a[i] != a[k - 1])
            a[k++] = a[i];
    }
    printf("%d\n", k);
    for (i = 0; i < k; i++) {
        printf("%d", a[i]);
        if (i < k - 1)
            printf(" ");
    }
    return 0;
}
