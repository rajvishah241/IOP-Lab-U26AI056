#include <stdio.h>

long double factorial(int num) {
    int i;
    long double fact = 1.0L;
    for (i = 2; i <= num; i++) {
        fact *= i;
    }
    return fact;
}

long double nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;
    printf("Enter n and r (0 <= r <= n): ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || r > n) {
        printf("Invalid input for nCr.\n");
    } else {
        printf("%dC%d = %.0Lf\n", n, r, nCr(n, r));
    }
    return 0;
}
