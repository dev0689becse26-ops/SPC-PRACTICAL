#include <stdio.h>

int main() {
    int n, i, m, count = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &m);
        if (m >= 90) {
            printf("%d -> A+\n", m);
            count++;
        } else if (m >= 80)
            printf("%d -> A\n", m);
        else if (m >= 70)
            printf("%d -> B\n", m);
        else if (m >= 60)
            printf("%d -> C\n", m);
        else if (m >= 40)
            printf("%d -> D\n", m);
        else
            printf("%d -> F\n", m);
    }
    printf("A+ Count = %d", count);
    return 0;
}
