#include <stdio.h>

int main() {
    char str[100], *p;
    int with_space = 0, without_space = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    p = str;
    while (*p != '\0') {
        with_space++;
        if (*p != ' ') {
            without_space++;
        }
        p++;
    }

    printf("Length with spaces = %d\n", with_space);
    printf("Length without spaces = %d\n", without_space);

    return 0;
}
