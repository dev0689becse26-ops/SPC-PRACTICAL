#include <stdio.h>

int main() {
    int t, idx;
    long long n, w, rows, start, end, k, sum;
    char q;
    scanf("%d", &t);
    while (t--) {
        scanf("%lld %lld", &n, &w);
        scanf("%d %c", &idx, &q);
        sum = 0;
        if (q == 'R') {
            rows = (n + w - 1) / w;
            if (idx <= rows) {
                start = (long long)(idx - 1) * w + 1;
                end = (long long)idx * w;
                if (end > n)
                    end = n;
                sum = (start + end) * (end - start + 1) / 2;
            }
        } else {
            if (idx <= w && idx <= n) {
                k = (n - idx) / w + 1;
                sum = k * idx + w * k * (k - 1) / 2;
            }
        }
        printf("%lld\n", sum);
    }
    return 0;
}
