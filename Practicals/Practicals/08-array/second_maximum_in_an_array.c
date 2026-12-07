#include <stdio.h>

int main() {
    int n, i, x, max1, max2, found = 0;
    int a[100000];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    max1 = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max1)
            max1 = a[i];
    }
    max2 = -100000;
    for (i = 0; i < n; i++) {
        if (a[i] < max1 && (!found || a[i] > max2)) {
            max2 = a[i];
            found = 1;
        }
    }
    if (found)
        printf("%d", max2);
    else
        printf("0");
    return 0;
}
