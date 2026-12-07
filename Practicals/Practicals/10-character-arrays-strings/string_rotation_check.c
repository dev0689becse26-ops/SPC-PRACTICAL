#include <stdio.h>
#include <string.h>

int main() {
    int t;
    char s1[1000], s2[1000], doubled[2000];
    scanf("%d", &t);
    while (t--) {
        scanf("%s %s", s1, s2);
        strcpy(doubled, s1);
        strcat(doubled, s1);
        if (strlen(s1) == strlen(s2) && strstr(doubled, s2) != NULL)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
