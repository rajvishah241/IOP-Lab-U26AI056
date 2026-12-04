#include <stdio.h>

int main() {
    int a, b;

    printf("Enter value of A: ");
    scanf("%d", &a);
    printf("Enter value of B: ");
    scanf("%d", &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("\nAfter Swapping:\n");
    printf("A = %d\nB = %d\n", a, b);

    return 0;
}
