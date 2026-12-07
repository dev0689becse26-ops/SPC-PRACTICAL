#include <stdio.h>

int main() {
    static int a[100000];
    int n, i, max;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
    }
    printf("%d", max);
    return 0;
}
