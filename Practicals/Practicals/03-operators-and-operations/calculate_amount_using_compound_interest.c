#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t, amount;
    scanf("%f %f %f", &p, &r, &t);
    amount = p * pow(1 + r / 100, t);
    printf("%.1f", amount);
    return 0;
}
