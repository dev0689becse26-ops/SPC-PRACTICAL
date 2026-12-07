#include <stdio.h>

int main() {
    int a[10], i, ok = 1;
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) {
        if (a[i] != a[9 - i])
            ok = 0;
    }
    if (ok)
        printf("Equal");
    else
        printf("Not Equal");
    return 0;
}
