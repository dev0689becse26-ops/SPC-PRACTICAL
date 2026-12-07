#include <stdio.h>

int main() {
    char s[1001];
    int freq[26] = {0}, i, best = 0;
    scanf("%s", s);
    for (i = 0; s[i] != '\0'; i++)
        freq[s[i] - 'a']++;
    for (i = 1; i < 26; i++) {
        if (freq[i] > freq[best])
            best = i;
    }
    printf("%c %d", 'a' + best, freq[best]);
    return 0;
}
