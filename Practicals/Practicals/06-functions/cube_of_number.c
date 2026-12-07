#include <stdio.h>

void cube(int n) {
    printf("%d", n * n * n);
}

int main() {
    int n;
    scanf("%d", &n);
    cube(n);
    return 0;
}
