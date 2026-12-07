#include <stdio.h>

void isSquare(int n) {
    int i, found = 0;
    for (i = 0; i * i <= n; i++) {
        if (i * i == n)
            found = 1;
    }
    if (found)
        printf("yes");
    else
        printf("no");
}

int main() {
    int n;
    scanf("%d", &n);
    isSquare(n);
    return 0;
}
