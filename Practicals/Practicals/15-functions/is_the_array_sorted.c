#include <stdio.h>

int isSorted(int arr[], int n) {
    if (n <= 1)
        return 1;
    if (arr[n - 2] > arr[n - 1])
        return 0;
    return isSorted(arr, n - 1);
}

int main() {
    int arr[1000], n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    if (isSorted(arr, n))
        printf("Sorted");
    else
        printf("Not Sorted");
    return 0;
}
