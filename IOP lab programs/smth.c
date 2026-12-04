#include <stdio.h>

int main()
{
    int base, exponent;
    double result = 1.0;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    if (exponent > 0) {
        for (int i = 0; i < exponent; i++) {
            result *= base;
        }
    } 
    else if (exponent < 0) {
        for (int i = 0; i < -exponent; i++) {
            result /= base;
        }
    } 
    else {
        result = 1.0;
    }

    printf("Power = %.2g\n", result);
    return 0;
}
