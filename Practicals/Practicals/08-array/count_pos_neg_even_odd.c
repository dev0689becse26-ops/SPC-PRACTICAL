#include <stdio.h>

int main() {
    int a[10], i, pos = 0, neg = 0, even = 0, odd = 0;
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if (a[i] > 0)
            pos++;
        else if (a[i] < 0)
            neg++;
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("%d\n%d\n%d\n%d", pos, neg, even, odd);
    return 0;
}
