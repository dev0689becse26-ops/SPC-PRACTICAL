#include <stdio.h>

int removeDuplicates(int arr[], int n) {
    int i, k = 1;
    if (n == 0)
        return 0;
    for (i = 1; i < n; i++) {
        if (arr[i] != arr[k - 1])
            arr[k++] = arr[i];
    }
    return k;
}

int main() {
    static int arr[100000];
    int n, i, size;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    size = removeDuplicates(arr, n);
    for (i = 0; i < size; i++)
        printf("%d\n", arr[i]);
    return 0;
}
