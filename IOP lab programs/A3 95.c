#include <stdio.h>

struct employee {
    int empno;
    char name[50];
    float pay;
};

int main() {
    struct employee employ[50], *ptr;
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    ptr = employ;
    for (i = 0; i < n; i++) {
        printf("\nEnter Emp No, Name and Basic Pay for employee %d:\n", i + 1);
        scanf("%d %s %f", &(ptr + i)->empno, (ptr + i)->name, &(ptr + i)->pay);
    }

    printf("\nEmployee Details:\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%s\t%.2f\n", (ptr + i)->empno, (ptr + i)->name, (ptr + i)->pay);
    }

    return 0;
}
