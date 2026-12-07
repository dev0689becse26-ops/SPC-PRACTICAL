#include <stdio.h>

int delete(int a[], int t, int n) {
    int i, k = 0;
    for (i = 0; i < t; i++) {
        if (a[i] != n)
            a[k++] = a[i];
    }
    return k;
}

int main() {
    int a[1000], t, n, i, size;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    scanf("%d", &n);
    size = delete(a, t, n);
    for (i = 0; i < size; i++) {
        printf("%d", a[i]);
        if (i < size - 1)
            printf(" ");
    }
    return 0;
}
