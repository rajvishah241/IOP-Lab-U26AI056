#include <stdio.h>

int main() {
    float basic, da, hra, gs;

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);
    printf("Enter DA percentage: ");
    scanf("%f", &da);
    printf("Enter HRA percentage: ");
    scanf("%f", &hra);

    gs = basic + (basic * da / 100) + (basic * hra / 100);

    printf("Gross Salary = %.2f\n", gs);

    return 0;
}


