#include <stdio.h>

int main() {
    int marks[50], n, i, j, total = 0, max, min;
    int a[10][10], b[10][10], sum[10][10], r, c;

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    max = min = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            sum[i][j] = a[i][j] + b[i][j];
    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }
    return 0;
}
