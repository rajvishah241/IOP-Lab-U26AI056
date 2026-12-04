#include <stdio.h>

int main() {
    int num, *p;
    int sq, cube;

    printf("Enter a number: ");
    scanf("%d", &num);

    p = &num;
    sq = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("Square = %d\n", sq);
    printf("Cube = %d\n", cube);

    return 0;
}
