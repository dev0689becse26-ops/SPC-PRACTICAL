#include <stdio.h>

int main() {
    int n, lamp, student, presses, count = 0;
    scanf("%d", &n);
    for (lamp = 1; lamp <= n; lamp++) {
        presses = 0;
        for (student = 1; student <= n; student++) {
            if (lamp % student == 0)
                presses++;
        }
        if (presses % 2 == 1) {
            if (count > 0)
                printf(" ");
            printf("%d", lamp);
            count++;
        }
    }
    printf("\n%d", count);
    return 0;
}
