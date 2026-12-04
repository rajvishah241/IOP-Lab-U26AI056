#include <stdio.h>

int main() {
    int N, i;
    int even_sum = 0, odd_sum = 0;

    printf("Enter N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        if (i % 2 == 0) {
            even_sum = even_sum + i;
        } else {
            odd_sum = odd_sum + i;
        }
    }

    printf("Sum of even numbers = %d\n", even_sum);
    printf("Sum of odd numbers = %d\n", odd_sum);

    return 0;
}
