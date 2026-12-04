#include <stdio.h>
#include <string.h>

int main() {
    char str[50][50], *p[50], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");
    for (i = 0; i < n; i++) {
        scanf("%s", str[i]);
        p[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(p[i], p[j]) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", p[i]);
    }

    return 0;
}
