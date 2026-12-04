#include <stdio.h>

int main() {
    int n, sum = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0 || sum > 9) {
        if (n == 0) {
            n = sum;
            sum = 0;
        }
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    printf("Single digit sum = %d\n", sum);

    return 0;
}
