#include <stdio.h>

int printSequence(int n) {
    int i;
    printf("Sequence:");
    for (i = 1; i <= n; i++)
        printf(" %d", i);
    printf("\n");
    return i;
}

int main() {
    int n, counter;
    scanf("%d", &n);
    counter = printSequence(n);
    printf("Final Counter: %d", counter);
    return 0;
}
