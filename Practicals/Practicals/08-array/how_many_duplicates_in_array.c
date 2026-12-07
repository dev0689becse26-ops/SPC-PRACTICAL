#include <stdio.h>

int howManyDuplicates(int numbers[], int n) {
    static int freq[100001];
    int i, count = 0;
    for (i = 0; i < n; i++)
        freq[numbers[i]]++;
    for (i = 0; i <= 100000; i++) {
        if (freq[i] > 1)
            count++;
    }
    return count;
}

int main() {
    static int numbers[100000];
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &numbers[i]);
    printf("%d", howManyDuplicates(numbers, n));
    return 0;
}
