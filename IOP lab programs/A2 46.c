#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, arr[100];
    int max = INT_MIN, secondMax = INT_MIN;

    printf("Enter N (<= 100): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max) {
            secondMax = max;
            max = arr[i];
        } else if (arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }

    printf("Max = %d\n", max);
    if (secondMax == INT_MIN)
        printf("Second Max does not exist (all elements may be equal).\n");
    else
        printf("Second Max = %d\n", secondMax);

    return 0;
}
