#include <stdio.h>

int main() {
    int base, exp, i;
    long ans = 1;

    printf("Enter base: ");
    scanf("%d", &base);
    printf("Enter exponent: ");
    scanf("%d", &exp);

    for (i = 1; i <= exp; i++) {
        ans = ans * base;
    }

    printf("Result = %d\n", ans);

    return 0;
}
