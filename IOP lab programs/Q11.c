#include <stdio.h>

int main() {
    long total_seconds, hours, minutes, seconds;

    printf("Enter total seconds: ");
    scanf("%ld", &total_seconds);

    hours = total_seconds / 3600;
    total_seconds = total_seconds % 3600;

    minutes = total_seconds / 60;
    seconds = total_seconds % 60;

    printf("\nTime = %02ld Hours : %02ld Minutes : %02ld Seconds\n", hours, minutes, seconds);

    return 0;
}
