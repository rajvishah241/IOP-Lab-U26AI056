#include <stdio.h>

int main() {
    char ch;
    int a, b;

    printf("a. Addition\n");
    printf("b. Subtraction\n");
    printf("c. Multiplication\n");
    printf("d. Division\n");
    printf("Enter your choice (a, b, c, d): ");
    scanf(" %c", &ch);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch(ch) {
        case 'a':
            printf("Sum = %d\n", a + b);
            break;
        case 'b':
            printf("Difference = %d\n", a - b);
            break;
        case 'c':
            printf("Product = %d\n", a * b);
            break;
        case 'd':
            if (b == 0) {
                printf("Cannot divide by zero\n");
            } else {
                printf("Quotient = %d\n", a / b);
            }
            break;
        default:
            printf("Not possible\n");
    }

    return 0;
}
