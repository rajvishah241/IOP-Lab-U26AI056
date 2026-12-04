#include <stdio.h>

int main() {
    char str[200], oldCh, newCh;
    int i = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);
    printf("Enter character to replace: ");
    scanf(" %c", &oldCh);
    printf("Enter replacement character: ");
    scanf(" %c", &newCh);

    while (str[i] != '\0') {
        if (str[i] == oldCh) {
            str[i] = newCh;
        }
        i++;
    }

    printf("Updated string: %s\n", str);
    return 0;
}
