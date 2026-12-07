#include <stdio.h>

int main() {
    int x, count = 0, max = 0;
    long long sum = 0;
    do {
        scanf("%d", &x);
        if (x != 0) {
            if (count == 0 || x > max)
                max = x;
            sum += x;
            count++;
        }
    } while (x != 0);
    if (count == 0) {
        printf("No numbers entered");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d", max);
    }
    return 0;
}
