#include <stdio.h>

int main() {
    int t, n, i, x, best;
    int freq[1001];
    scanf("%d", &t);
    while (t--) {
        for (i = 0; i <= 1000; i++)
            freq[i] = 0;
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d", &x);
            freq[x]++;
        }
        best = 0;
        for (i = 1; i <= 1000; i++) {
            if (freq[i] > freq[best])
                best = i;
        }
        printf("%d\n", best);
    }
    return 0;
}
