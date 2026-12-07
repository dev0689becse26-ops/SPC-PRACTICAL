#include <stdio.h>

int main() {
    int i, n, a = 0, b = 1, next, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue, goto */
    printf("\nUsing continue (skip 3): ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nUsing break (stop at 4): ");
    for (i = 1; i <= 10; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;
    printf("\n");
    return 0;
}
