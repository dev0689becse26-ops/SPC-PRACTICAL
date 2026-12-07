#include <stdio.h>

int main() {
    int a = 10, b = 3;
    short s = 5;
    long l = 100000L;
    long long ll = 10000000000LL;
    unsigned int u = 50;
    float f = 3.14f;
    double d = 3.14159265;
    char c = 'A';

    printf("char          : %zu bytes\n", sizeof(c));
    printf("short         : %zu bytes\n", sizeof(s));
    printf("int           : %zu bytes\n", sizeof(a));
    printf("unsigned int  : %zu bytes\n", sizeof(u));
    printf("long          : %zu bytes\n", sizeof(l));
    printf("long long     : %zu bytes\n", sizeof(ll));
    printf("float         : %zu bytes\n", sizeof(f));
    printf("double        : %zu bytes\n", sizeof(d));
    printf("long double   : %zu bytes\n", sizeof(long double));

    printf("\nSample arithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("f * d = %.4f\n", f * d);
    return 0;
}
