#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);
    if (m >= 75)
        printf("A");
    else if (m >= 60)
        printf("B");
    else if (m >= 55)
        printf("C");
    else if (m >= 50)
        printf("D");
    else
        printf("E");
    return 0;
}
