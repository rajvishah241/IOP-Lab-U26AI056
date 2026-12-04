#include <stdio.h>

int main() {
    int n, i, target, count = 0, arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter element to count: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    printf("Element %d occurs %d time(s).\n", target, count);
    return 0;
}
