#include <stdio.h>

int getDiameter(int r) {
    return 2 * r;
}

float getArea(int r) {
    return 3.1416 * r * r;
}

int main() {
    int r;
    scanf("%d", &r);
    printf("%d\n%.2f", getDiameter(r), getArea(r));
    return 0;
}
