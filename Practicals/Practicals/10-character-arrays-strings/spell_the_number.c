#include <stdio.h>

char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
                "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
                "seventeen", "eighteen", "nineteen"};
char *tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};

int first = 1;

void say(char *w) {
    if (!first)
        printf(" ");
    printf("%s", w);
    first = 0;
}

void twoDigits(int n) {
    if (n == 0)
        return;
    if (n < 20) {
        say(ones[n]);
    } else {
        say(tens[n / 10]);
        if (n % 10 != 0)
            say(ones[n % 10]);
    }
}

void intToWord(int num) {
    first = 1;
    if (num == 0) {
        say("zero");
        printf("\n");
        return;
    }
    if (num >= 100000) {
        say(ones[num / 100000]);
        say("lakhs");
    }
    twoDigits((num / 1000) % 100);
    if ((num / 1000) % 100 != 0)
        say("thousand");
    if ((num / 100) % 10 != 0) {
        say(ones[(num / 100) % 10]);
        say("hundred");
    }
    twoDigits(num % 100);
    printf("\n");
}

int main() {
    int t, n;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        intToWord(n);
    }
    return 0;
}
