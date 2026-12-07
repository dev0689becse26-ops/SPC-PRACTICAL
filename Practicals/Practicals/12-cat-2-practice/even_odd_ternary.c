#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
    printf("%s", (n % 2 == 0 && n % 5 == 0) ? "Divisible by 2 and 5" : "Not divisible by both");
    return 0;
}
