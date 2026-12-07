#include <stdio.h>

int evenSum(int a[], int t) {
    int i, sum = 0;
    for (i = 0; i < t; i += 2)
        sum += a[i];
    return sum;
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    printf("%d", evenSum(a, t));
    return 0;
}
