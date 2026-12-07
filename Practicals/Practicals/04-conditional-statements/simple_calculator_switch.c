#include <stdio.h>

int main() {
    float a, b, result;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    switch (op) {
        case '+': result = a + b; break;
        case '-': result = a - b; break;
        case '*': result = a * b; break;
        case '/': result = a / b; break;
        default:
            printf("Invalid operator");
            return 0;
    }
    printf("%.2f", result);
    return 0;
}
