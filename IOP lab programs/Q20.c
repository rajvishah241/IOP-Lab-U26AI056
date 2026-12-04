#include <stdio.h>

int main() {
    char op;
    float n1, n2;

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%f %f", &n1, &n2);

    switch(op) {
        case '+':
            printf("Result = %.2f\n", n1 + n2);
            break;
        case '-':
            printf("Result = %.2f\n", n1 - n2);
            break;
        case '*':
            printf("Result = %.2f\n", n1 * n2);
            break;
        case '/':
            if (n2 == 0) {
                printf("Error\n");
            } else {
                printf("Result = %.2f\n", n1 / n2);
            }
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
