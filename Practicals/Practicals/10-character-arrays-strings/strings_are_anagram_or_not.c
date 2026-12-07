#include <stdio.h>

int isAnagram(char *a, char *b) {
    int freq[256] = {0}, i;
    for (i = 0; a[i] != '\0'; i++)
        freq[(unsigned char)a[i]]++;
    for (i = 0; b[i] != '\0'; i++)
        freq[(unsigned char)b[i]]--;
    for (i = 0; i < 256; i++) {
        if (freq[i] != 0)
            return 0;
    }
    return 1;
}

int main() {
    int t;
    char a[1000], b[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", a, b);
        if (isAnagram(a, b))
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}
