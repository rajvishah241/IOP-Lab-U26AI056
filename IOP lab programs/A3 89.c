#include <stdio.h>

int main() {
    int a[50], b[50], n, i;
    int *p1, *p2;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    p1 = &a[n - 1];
    p2 = b;

    for (i = 0; i < n; i++) {
        *p2 = *p1;
        p1--;
        p2++;
    }

    printf("Reversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}
