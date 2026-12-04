#include <stdio.h>

int main() {
    char line[300];
    int i = 0, upper = 0, lower = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);

    while (line[i] != '\0') {
        char c = line[i];
        if (c == '\n') {
            i++;
            continue;
        }
        if (c >= 'A' && c <= 'Z') upper++;
        else if (c >= 'a' && c <= 'z') lower++;
        else if (c >= '0' && c <= '9') digits++;
        else special++;
        i++;
    }

    printf("Uppercase: %d\nLowercase: %d\nDigits: %d\nSpecial symbols: %d\n",
           upper, lower, digits, special);
    return 0;
}
