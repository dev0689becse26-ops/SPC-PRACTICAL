#include <stdio.h>

int length(char *s) {
    int n = 0;
    while (s[n] != '\0')
        n++;
    return n;
}

void myItoa(int num, char *result) {
    int l;
    if (num < 10) {
        result[0] = num + '0';
        result[1] = '\0';
        return;
    }
    myItoa(num / 10, result);
    l = length(result);
    result[l] = num % 10 + '0';
    result[l + 1] = '\0';
}

int myAtoi(char *str) {
    int l = length(str);
    char last;
    if (l == 0)
        return 0;
    last = str[l - 1];
    str[l - 1] = '\0';
    return myAtoi(str) * 10 + (last - '0');
}

int main() {
    int t, num, i, k;
    char str[100], clean[100], result[100];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %d", str, &num);
        k = 0;
        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] >= '0' && str[i] <= '9')
                clean[k++] = str[i];
        }
        clean[k] = '\0';
        myItoa(num, result);
        printf("%d \"%s\"\n", myAtoi(clean), result);
    }
    return 0;
}
