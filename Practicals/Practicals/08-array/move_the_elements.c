#include <stdio.h>

void moveElements(int arr[], int n) {
    int i, j, p = 0, temp;
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            temp = arr[i];
            for (j = i; j > p; j--)
                arr[j] = arr[j - 1];
            arr[p] = temp;
            p++;
        }
    }
}

int main() {
    int arr[1000], n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    moveElements(arr, n);
    for (i = 0; i < n; i++)
        printf("%d\n", arr[i]);
    return 0;
}
