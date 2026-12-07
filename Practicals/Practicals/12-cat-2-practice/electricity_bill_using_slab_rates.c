#include <stdio.h>

int main() {
    long long u, energy;
    scanf("%lld", &u);
    if (u <= 100)
        energy = u * 5;
    else if (u <= 200)
        energy = 500 + (u - 100) * 7;
    else if (u <= 300)
        energy = 1200 + (u - 200) * 10;
    else
        energy = 2200 + (u - 300) * 12;
    printf("Energy Charge = Rs %lld\n", energy);
    printf("Total Bill = Rs %lld", energy + 50);
    return 0;
}
