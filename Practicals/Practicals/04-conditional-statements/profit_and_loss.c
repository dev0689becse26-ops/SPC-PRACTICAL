#include <stdio.h>

int main() {
    int cp, sp;
    scanf("%d %d", &cp, &sp);
    if (sp > cp)
        printf("Profit\n%d", sp - cp);
    else if (sp < cp)
        printf("Loss\n%d", cp - sp);
    else
        printf("No Profit No Loss");
    return 0;
}
