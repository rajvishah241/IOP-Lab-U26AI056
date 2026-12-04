#include <stdio.h>

int main() {
    int n, i, num;
    int max, sec_max;

    printf("Enter total count of numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    printf("Enter number 2: ");
    scanf("%d", &sec_max);

    if (sec_max > max) {
        int temp = max;
        max = sec_max;
        sec_max = temp;
    }

    for (i = 3; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num > max) {
            sec_max = max;
            max = num;
        } else if (num > sec_max) {
            sec_max = num;
        }
    }

    printf("Maximum = %d\n", max);
    printf("Second Maximum = %d\n", sec_max);

    return 0;
}
