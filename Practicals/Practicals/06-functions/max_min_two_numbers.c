#include <stdio.h>

int max(int a, int b) {
    return a > b ? a : b;
}

int min(int a, int b) {
    return a < b ? a : b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d %d", max(a, b), min(a, b));
    return 0;
}
