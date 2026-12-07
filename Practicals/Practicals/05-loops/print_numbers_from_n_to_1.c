#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    do {
        printf("%d", n);
        if (n > 1)
            printf(" ");
        n--;
    } while (n >= 1);
    return 0;
}
