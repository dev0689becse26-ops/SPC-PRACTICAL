#include <stdio.h>

int main() {
    int n, i, marks, pass = 0, fail = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &marks);
        if (marks >= 40) {
            printf("Student %d: PASS\n", i);
            pass++;
        } else {
            printf("Student %d: FAIL\n", i);
            fail++;
        }
    }
    printf("Passed = %d\n", pass);
    printf("Failed = %d", fail);
    return 0;
}
