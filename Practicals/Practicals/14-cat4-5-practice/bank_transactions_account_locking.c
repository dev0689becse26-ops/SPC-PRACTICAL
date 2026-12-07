#include <stdio.h>

int main() {
    long long balance, withdrawn = 0, amount;
    int n, i, success = 0, failed = 0, ignored = 0, consecutive = 0, locked = 0;
    char type;
    scanf("%lld %d", &balance, &n);
    for (i = 0; i < n; i++) {
        scanf(" %c %lld", &type, &amount);
        if (locked) {
            ignored++;
            continue;
        }
        if (type == 'D') {
            balance += amount;
            success++;
            consecutive = 0;
        } else {
            /* withdrawal checks, in order */
            if (amount % 100 == 0 && amount <= balance && withdrawn + amount <= 10000) {
                balance -= amount;
                withdrawn += amount;
                success++;
                consecutive = 0;
            } else {
                failed++;
                consecutive++;
                if (consecutive == 3)
                    locked = 1;
            }
        }
    }
    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", withdrawn);
    printf("Successful: %d\n", success);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    printf("Account: %s", locked ? "LOCKED" : "ACTIVE");
    return 0;
}
