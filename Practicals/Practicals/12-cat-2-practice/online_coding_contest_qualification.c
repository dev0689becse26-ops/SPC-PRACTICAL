#include <stdio.h>

int main() {
    int solved, time, penalties;
    scanf("%d %d %d", &solved, &time, &penalties);
    if (solved < 0 || solved > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input");
    } else if (solved == 5) {
        if (time <= 90 && penalties == 0)
            printf("Direct finalist");
        else
            printf("Qualified");
    } else if (solved == 4) {
        if (time <= 120 && penalties <= 2)
            printf("Qualified");
        else
            printf("Waitlisted");
    } else if (solved == 3) {
        if (penalties == 0)
            printf("Waitlisted");
        else
            printf("Not qualified");
    } else {
        printf("Not qualified");
    }
    return 0;
}
