#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main() {
    float r = 5;
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Area of circle = %.2f\n", PI * SQUARE(r));
    /* printf("This line is a comment and will not run"); */
    return 0;
}
