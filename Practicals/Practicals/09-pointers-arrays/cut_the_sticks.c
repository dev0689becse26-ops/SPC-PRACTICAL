#include <stdio.h>
#include <stdlib.h>

int *cutSticks(int n, int lengths[], int *resultSize) {
    int *result = (int *)malloc(n * sizeof(int));
    int i, min, count;
    *resultSize = 0;
    while (1) {
        min = 0;
        count = 0;
        for (i = 0; i < n; i++) {
            if (lengths[i] > 0) {
                count++;
                if (min == 0 || lengths[i] < min)
                    min = lengths[i];
            }
        }
        if (count == 0)
            break;
        for (i = 0; i < n; i++) {
            if (lengths[i] > 0)
                lengths[i] -= min;
        }
        result[*resultSize] = count;
        (*resultSize)++;
    }
    return result;
}

int main() {
    int n, i, size, lengths[1000];
    int *res;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &lengths[i]);
    res = cutSticks(n, lengths, &size);
    for (i = 0; i < size; i++)
        printf("%d\n", res[i]);
    free(res);
    return 0;
}
