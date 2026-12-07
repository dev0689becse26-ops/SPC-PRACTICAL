#include <stdio.h>

int main() {
    int n, i, m, count = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &m);
        if (m >= 50)
            count++;
    }
    printf("%d", count);
    return 0;
}
