#include <stdio.h>

void frequency(int a[], int t) {
    int i, j, k, count, seen;
    for (i = 0; i < t; i++) {
        seen = 0;
        for (k = 0; k < i; k++) {
            if (a[k] == a[i])
                seen = 1;
        }
        if (seen)
            continue;
        count = 0;
        for (j = 0; j < t; j++) {
            if (a[j] == a[i])
                count++;
        }
        printf("%d-%d\n", a[i], count);
    }
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    frequency(a, t);
    return 0;
}
