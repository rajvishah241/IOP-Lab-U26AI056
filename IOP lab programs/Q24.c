#include <stdio.h>

int main() {
    float x, Y;
    int n;

    printf("Enter x and n: ");
    scanf("%f %d", &x, &n);

    if (n == 1) {
        Y = 1 + x;
    } else if (n == 2) {
        Y = 1 + (x / n);
    } else if (n == 3) {
        Y = 1 + (x * x * x);
    } else {
        Y = 1 + (n * x);
    }

    printf("Y = %.2f\n", Y);

    return 0;
}
