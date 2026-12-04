#include <stdio.h>

int main() {
    int n, i;
    double fact = 1.0, sum = 0.0;

    printf("Enter number of terms N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        fact = fact * i;
        sum = sum + ((double)i / fact);
        printf("%d/%d!", i, i);
        if (i < n) {
            printf(" + ");
        }
    }
    printf("\nSum = %.6f\n", sum);
    return 0;
}
