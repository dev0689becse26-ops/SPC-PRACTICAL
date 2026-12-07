#include <stdio.h>
#include <stdlib.h>

int *mergeArrays(int a[], int b[], int asize, int bsize) {
    int *c = (int *)malloc((asize + bsize) * sizeof(int));
    int i = 0, j = 0, k = 0;
    while (i < asize && j < bsize) {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    while (i < asize)
        c[k++] = a[i++];
    while (j < bsize)
        c[k++] = b[j++];
    return c;
}

int main() {
    int a[1000], b[1000], asize, bsize, i;
    int *c;
    scanf("%d", &asize);
    for (i = 0; i < asize; i++)
        scanf("%d", &a[i]);
    scanf("%d", &bsize);
    for (i = 0; i < bsize; i++)
        scanf("%d", &b[i]);
    c = mergeArrays(a, b, asize, bsize);
    for (i = 0; i < asize + bsize; i++)
        printf("%d\n", c[i]);
    free(c);
    return 0;
}
