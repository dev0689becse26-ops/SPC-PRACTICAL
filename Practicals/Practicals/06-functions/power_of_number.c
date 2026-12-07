#include <stdio.h>

int power(int num, int pow) {
    int i, result = 1;
    if (pow < 0)
        return -1;
    for (i = 0; i < pow; i++)
        result *= num;
    return result;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", power(a, b));
    return 0;
}
