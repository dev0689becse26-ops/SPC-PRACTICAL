#include <stdio.h>

void isPalindrome(char *str) {
    int i = 0, j = 0;
    while (str[j] != '\0')
        j++;
    j--;
    while (i < j) {
        if (str[i] != str[j]) {
            printf("NO\n");
            return;
        }
        i++;
        j--;
    }
    printf("YES\n");
}

int main() {
    int t;
    char str[1000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s", str);
        isPalindrome(str);
    }
    return 0;
}
