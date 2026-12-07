#include <stdio.h>

void table(int n, int m) {
    int i;
    for (i = 1; i <= m; i++)
        printf("%d\n", n * i);
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    table(n, m);
    return 0;
}
