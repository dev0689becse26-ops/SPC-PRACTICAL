#include <stdio.h>

int main() {
    int a = 12, b = 5, x;

    printf("Arithmetic\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\nRelational\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical\n");
    printf("(a > 0 && b > 0) : %d\n", a > 0 && b > 0);
    printf("(a > 0 || b < 0) : %d\n", a > 0 || b < 0);
    printf("!(a > b)         : %d\n", !(a > b));

    printf("\nAssignment\n");
    x = a;
    printf("x = a   -> %d\n", x);
    x += b;
    printf("x += b  -> %d\n", x);
    x -= b;
    printf("x -= b  -> %d\n", x);
    x *= 2;
    printf("x *= 2  -> %d\n", x);
    x /= 3;
    printf("x /= 3  -> %d\n", x);
    x %= 5;
    printf("x %%= 5  -> %d\n", x);

    printf("\nIncrement / Decrement\n");
    x = 10;
    printf("x++ = %d\n", x++);
    printf("x   = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("--x = %d\n", --x);

    printf("\nBitwise\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
