#include <stdio.h>

void reverse(int a[], int l, int r) {
    int t;
    while (l < r) {
        t = a[l];
        a[l] = a[r];
        a[r] = t;
        l++;
        r--;
    }
}

void rotateArray(int a[], int n, int r) {
    r = r % n;
    reverse(a, 0, r - 1);
    reverse(a, r, n - 1);
    reverse(a, 0, n - 1);
}

int main() {
    static int a[100000];
    int n, r, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &r);
    rotateArray(a, n, r);
    for (i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1)
            printf(" ");
    }
    return 0;
}
