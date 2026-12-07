#include <stdio.h>

/* array of structure */
struct Employee {
    int id;
    char name[30];
    float salary;
};

/* array within structure */
struct Company {
    int id[5];
    char name[5][30];
    float salary[5];
};

int main() {
    struct Employee e[5];
    struct Company c;
    int i;

    printf("Enter details of 5 employees (id name salary):\n");
    for (i = 0; i < 5; i++) {
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
        c.id[i] = e[i].id;
        sprintf(c.name[i], "%s", e[i].name);
        c.salary[i] = e[i].salary;
    }

    printf("\nUsing array of structure:\n");
    for (i = 0; i < 5; i++)
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);

    printf("\nUsing array within structure:\n");
    for (i = 0; i < 5; i++)
        printf("%d %s %.2f\n", c.id[i], c.name[i], c.salary[i]);
    return 0;
}
