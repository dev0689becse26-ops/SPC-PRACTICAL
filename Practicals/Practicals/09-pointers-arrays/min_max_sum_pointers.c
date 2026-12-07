#include <stdio.h>

void calculate(int *a, int size, int *min, int *max, int *sum) {
    int i;
    *min = a[0];
    *max = a[0];
    *sum = 0;
    for (i = 0; i < size; i++) {
        if (a[i] < *min)
            *min = a[i];
        if (a[i] > *max)
            *max = a[i];
        *sum += a[i];
    }
}

int main() {
    int a[1000], t, i, min, max, sum;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    calculate(a, t, &min, &max, &sum);
    printf("%d %d %d", min, max, sum);
    return 0;
}
