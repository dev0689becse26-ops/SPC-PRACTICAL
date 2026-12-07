#include <stdio.h>

int globalVar = 50;

void counter() {
    int a = 0;            /* auto: reset every call */
    static int s = 0;     /* static: keeps value between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    auto int x = 10;
    register int r = 20;
    extern int globalVar;
    int i;

    printf("auto x = %d\n", x);
    printf("register r = %d\n", r);
    printf("extern globalVar = %d\n\n", globalVar);

    for (i = 0; i < 3; i++)
        counter();
    return 0;
}
