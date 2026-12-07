#include <stdio.h>
#include <string.h>

void reverse(char *s) {
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main() {
    char s1[100], s2[100], copy[100];
    int choice;

    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %lu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                reverse(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
