#include <stdio.h>

int main() {
    int n, temp, digits = 0, d, i, p;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp /= 10)
        digits++;

    for (temp = n; temp > 0; temp /= 10) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++)
            p *= d;
        sum += p;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
