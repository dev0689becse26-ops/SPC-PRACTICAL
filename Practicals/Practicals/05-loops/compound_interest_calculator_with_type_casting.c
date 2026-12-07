#include <stdio.h>
#include <math.h>

int main() {
    int principal;
    float rate, time, amount, ci;
    scanf("%d %f %f", &principal, &rate, &time);
    amount = (float)principal * pow(1 + rate / 100, time);
    ci = amount - (float)principal;
    printf("%.2f", ci);
    return 0;
}
