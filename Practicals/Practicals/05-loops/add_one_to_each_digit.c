#include <stdio.h>

int main() {
    int t, n, d, place, result;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        result = 0;
        place = 1;
        while (n > 0) {
            d = n % 10;
            result += (d + 1) * place;
            place *= 10;
            n /= 10;
        }
        printf("%d\n", result);
    }
    return 0;
}
