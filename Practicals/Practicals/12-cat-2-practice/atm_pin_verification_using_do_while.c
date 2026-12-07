#include <stdio.h>

int main() {
    int pin, entered, attempts = 0;
    scanf("%d", &pin);
    do {
        scanf("%d", &entered);
        attempts++;
    } while (entered != pin && attempts < 3);
    if (entered == pin)
        printf("Access Granted in %d attempt(s)", attempts);
    else
        printf("Card Blocked");
    return 0;
}
