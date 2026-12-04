#include <stdio.h>

int main() {
    char str[200];
    int i = 0, vowels = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowels++;
        }
        i++;
    }

    printf("Total vowels = %d\n", vowels);
    return 0;
}
