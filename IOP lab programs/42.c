#include <stdio.h>

int main() {
    int n, i, isPrime = 1;
    printf("Enter N: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("%d is neither prime nor composite.\n", n);
        return 0;
    }

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime)
        printf("%d is Prime.\n", n);
    else
        printf("%d is Composite.\n", n);

    return 0;
}
