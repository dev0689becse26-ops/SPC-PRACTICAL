#include <stdio.h>

int main() {
    int a[100], n, i, j, count, seen;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++) {
        seen = 0;
        for (j = 0; j < i; j++) {
            if (a[j] == a[i])
                seen = 1;
        }
        if (seen)
            continue;
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[j] == a[i])
                count++;
        }
        printf("%d %d\n", a[i], count);
    }
    return 0;
}
