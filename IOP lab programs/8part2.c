#include <stdio.h>

int main() {
    long seconds = 31558150;
    long days, hours, minutes, remsec;

    days = seconds / (24 * 3600);
    remsec = seconds % (24 * 3600);

    hours = remsec / 3600;
    remsec = remsec % 3600;

    minutes = remsec / 60;
    remsec = remsec % 60;

    printf("Period of Revolution:\n");
    printf("%d Days, %d Hours, %d Minutes, and %d Seconds\n", days, hours, minutes, remsec);

    return 0;
}
