#include <stdio.h>

void separate(int a[], int t) {
    int even[1000], odd[1000], e = 0, o = 0, i;
    for (i = 0; i < t; i++) {
        if (a[i] % 2 == 0)
            even[e++] = a[i];
        else
            odd[o++] = a[i];
    }
    printf("Even:");
    for (i = 0; i < e; i++) {
        if (i > 0)
            printf(" ");
        printf("%d", even[i]);
    }
    printf("\nOdd:");
    for (i = 0; i < o; i++) {
        if (i > 0)
            printf(" ");
        printf("%d", odd[i]);
    }
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    separate(a, t);
    return 0;
}
