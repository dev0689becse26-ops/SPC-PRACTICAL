#include <stdio.h>

int main() {
    char c;
    scanf("%c", &c);
    if (c >= 'a' && c <= 'z')
        printf("lower");
    else
        printf("UPPER");
    return 0;
}
