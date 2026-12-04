#include <stdio.h>

void printFibonacci(int n) {
    int i;
    long long t1 = 0, t2 = 1, next;

    printf("First %d Fibonacci numbers: ", n);
    for (i = 1; i <= n; i++) {
        printf("%lld ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");
}

int main() {
    printFibonacci(5);
    printFibonacci(10);
    printFibonacci(15);
    return 0;
}
