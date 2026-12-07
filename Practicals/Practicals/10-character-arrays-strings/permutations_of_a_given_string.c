#include <stdio.h>
#include <string.h>

void swap(char *a, char *b) {
    char t = *a;
    *a = *b;
    *b = t;
}

void reverse(char *s, int l, int r) {
    while (l < r) {
        swap(&s[l], &s[r]);
        l++;
        r--;
    }
}

int nextPermutation(char *s, int n) {
    int i = n - 2, j;
    while (i >= 0 && s[i] >= s[i + 1])
        i--;
    if (i < 0)
        return 0;
    j = n - 1;
    while (s[j] <= s[i])
        j--;
    swap(&s[i], &s[j]);
    reverse(s, i + 1, n - 1);
    return 1;
}

void printPermute(char *s) {
    int n = strlen(s), i, j;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (s[j] > s[j + 1])
                swap(&s[j], &s[j + 1]);
    printf("%s", s);
    while (nextPermutation(s, n))
        printf(" %s", s);
    printf("\n");
}

int main() {
    int t;
    char s[10];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", s);
        printPermute(s);
    }
    return 0;
}
