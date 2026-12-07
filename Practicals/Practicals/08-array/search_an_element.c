#include <stdio.h>

int main() {
    int a[7], i, n, count = 0;
    for (i = 0; i < 7; i++)
        scanf("%d", &a[i]);
    scanf("%d", &n);
    for (i = 0; i < 7; i++) {
        if (a[i] == n)
            count++;
    }
    if (count > 0)
        printf("%d", count);
    else
        printf("Not Present");
    return 0;
}
