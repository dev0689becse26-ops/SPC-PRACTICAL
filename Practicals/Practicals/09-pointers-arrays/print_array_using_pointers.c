#include <stdio.h>

void printArray(int *a, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d", *(a + i));
        if (i < size - 1)
            printf(" ");
    }
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    printArray(a, t);
    return 0;
}
