#include <stdio.h>

int count(int a[], int t) {
    int i, c = 0;
    for (i = 0; i < t; i++) {
        if (a[i] < 0)
            c++;
    }
    return c;
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    printf("%d", count(a, t));
    return 0;
}
