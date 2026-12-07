#include <stdio.h>

void printOdd(int a, int b) {
    int i, first = 1;
    for (i = a; i <= b; i++) {
        if (i % 2 != 0) {
            if (!first)
                printf(" ");
            printf("%d", i);
            first = 0;
        }
    }
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printOdd(a, b);
    return 0;
}
