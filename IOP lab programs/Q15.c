#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5, total, per;

    printf("Enter marks of 5 subjects:\n");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    total = m1 + m2 + m3 + m4 + m5;
    per = total / 5.0;

    printf("Percentage = %.2f%%\n", per);

    if (per >= 60) {
        printf("Division: First\n");
    } else if (per >= 50) {
        printf("Division: Second\n");
    } else if (per >= 40) {
        printf("Division: Third\n");
    } else {
        printf("Division: Fail\n");
    }

    return 0;
}
