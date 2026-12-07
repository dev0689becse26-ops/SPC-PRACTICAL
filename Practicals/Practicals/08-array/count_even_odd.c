#include <stdio.h>

void count(int a[], int t) {
    int i, even = 0, odd = 0;
    for (i = 0; i < t; i++) {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("%d %d", even, odd);
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    count(a, t);
    return 0;
}
