#include <stdio.h>

int powerInt(int base, int exp) {
    int res = 1, i;
    for (i = 0; i < exp; i++) res *= base;
    return res;
}

int isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0, rem;
    if (n < 0) return 0;
    if (n == 0) return 1;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        sum += powerInt(rem, digits);
        temp /= 10;
    }

    return (sum == n);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (isArmstrong(num))
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
