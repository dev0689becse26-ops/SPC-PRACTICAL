#include <stdio.h>

void insert(int a[], int t, int n, int pos) {
    int i;
    for (i = t; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = n;
}

int main() {
    int a[1000], t, n, pos, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    scanf("%d %d", &n, &pos);
    insert(a, t, n, pos);
    for (i = 0; i <= t; i++) {
        printf("%d", a[i]);
        if (i < t)
            printf(" ");
    }
    return 0;
}
