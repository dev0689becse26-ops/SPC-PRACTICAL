#include <stdio.h>

int main() {
    int t, a, b, c;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d %d", &a, &b, &c);
        if (a + b > c && b + c > a && a + c > b) {
            if (a == b && b == c)
                printf("Equilateral\n");
            else if (a == b || b == c || a == c)
                printf("Isosceles\n");
            else
                printf("Scalene\n");
        } else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
