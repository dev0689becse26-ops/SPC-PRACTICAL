#include <stdio.h>

#define PI 3.14

int globalVar = 100;

void show() {
    int localVar = 20;
    printf("Inside function: global = %d, local = %d\n", globalVar, localVar);
}

int main() {
    int age = 20;
    float marks = 85.5;
    char grade = 'A';
    const int DAYS = 7;
    int localVar = 10;

    printf("age = %d\n", age);
    printf("marks = %.1f\n", marks);
    printf("grade = %c\n", grade);
    printf("DAYS = %d\n", DAYS);
    printf("PI = %.2f\n", PI);
    printf("global = %d, local in main = %d\n", globalVar, localVar);
    show();
    return 0;
}
