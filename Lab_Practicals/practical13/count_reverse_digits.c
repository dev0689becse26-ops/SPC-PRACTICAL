#include <stdio.h>

int main() {
    int n, temp, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        count++;
        temp /= 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);
    return 0;
}
