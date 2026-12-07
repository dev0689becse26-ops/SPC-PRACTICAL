#include <stdio.h>

int main() {
    char ch;
    int n;

    /* (i) vowel or consonant */
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            printf("%c is a consonant\n", ch);
    }

    /* (ii) positive, negative or zero */
    printf("Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is positive\n", n); break;
        case -1: printf("%d is negative\n", n); break;
        case 0:  printf("The number is zero\n");
    }
    return 0;
}
