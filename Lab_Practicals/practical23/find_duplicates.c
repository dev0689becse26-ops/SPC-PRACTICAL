#include <stdio.h>

int main() {
    int a[100], n, i, j, k, found = 0, printed;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        printed = 0;
        for (k = 0; k < i; k++) {
            if (a[k] == a[i])
                printed = 1;
        }
        if (printed)
            continue;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
