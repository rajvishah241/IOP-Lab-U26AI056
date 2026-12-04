#include <stdio.h>

int main() {
    int a[50], n, i, big, *p;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    p = a;
    big = *p;

    for (i = 1; i < n; i++) {
        if (*(p + i) > big) {
            big = *(p + i);
        }
    }

    printf("Biggest number = %d\n", big);

    return 0;
}
