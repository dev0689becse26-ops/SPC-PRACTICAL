#include <stdio.h>

void reverseArray(int *a, int size) {
    int *start = a, *end = a + size - 1, temp;
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main() {
    int a[1000], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++)
        scanf("%d", &a[i]);
    reverseArray(a, t);
    for (i = 0; i < t; i++) {
        printf("%d", a[i]);
        if (i < t - 1)
            printf(" ");
    }
    return 0;
}
