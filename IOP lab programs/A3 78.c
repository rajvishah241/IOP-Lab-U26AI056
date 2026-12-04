#include <stdio.h>

int main() {
    char str[200], ch;
    int i = 0, found = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character to search: ");
    scanf(" %c", &ch);

    while (str[i] != '\0') {
        if (str[i] == ch) {
            printf("Character '%c' found at index %d.\n", ch, i);
            found = 1;
            break;
        }
        i++;
    }

    if (!found) {
        printf("Character '%c' not found in string.\n", ch);
    }

    return 0;
}
