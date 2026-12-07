#include <stdio.h>

int main() {
    int a, b, c, max;
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    /* type casting */
    int i = 7, j = 2;
    float f = 3.75;
    char ch = 'A';

    printf("\nWithout cast: %d / %d = %d\n", i, j, i / j);
    printf("With cast   : %d / %d = %.2f\n", i, j, (float)i / j);
    printf("float %.2f to int = %d\n", f, (int)f);
    printf("char '%c' to int = %d\n", ch, (int)ch);
    printf("int 98 to char = %c\n", (char)98);
    return 0;
}
