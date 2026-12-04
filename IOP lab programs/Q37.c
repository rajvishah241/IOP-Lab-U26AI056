#include <stdio.h>

int main() {
    int N, i;

    printf("Enter N: ");
    scanf("%d", &N);

    for (i = 2; i <= N; i = i + 2) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
