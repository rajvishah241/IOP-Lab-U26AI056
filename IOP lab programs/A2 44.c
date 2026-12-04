#include <stdio.h>

int main() {
    int arr[10], visited[10] = {0};
    int i, j, oddCount = 0;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 != 0) {
            oddCount++;
        }
    }

    printf("Total odd elements = %d\n", oddCount);
    for (i = 0; i < 10; i++) {
        if (visited[i]) continue;
        int freq = 1;
        for (j = i + 1; j < 10; j++) {
            if (arr[i] == arr[j]) {
                freq++;
                visited[j] = 1;
            }
        }
        printf("Element %d occurs %d time(s)\n", arr[i], freq);
    }

    return 0;
}
