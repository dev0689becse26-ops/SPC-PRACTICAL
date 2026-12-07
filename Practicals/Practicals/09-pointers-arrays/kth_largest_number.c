#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return *(int *)b - *(int *)a;
}

int kthLargest(int k, int arr[], int n) {
    qsort(arr, n, sizeof(int), cmp);
    return arr[k];
}

int main() {
    static int arr[100000];
    int t, k, n, i;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &k, &n);
        for (i = 0; i < n; i++)
            scanf("%d", &arr[i]);
        printf("%d\n", kthLargest(k, arr, n));
    }
    return 0;
}
