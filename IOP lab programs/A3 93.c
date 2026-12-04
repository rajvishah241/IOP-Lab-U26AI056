#include <stdio.h>

int main() {
    char str[200], *p;
    int words = 0, i = 0;

    printf("Enter a sentence: ");
    scanf(" %[^\n]", str);

    p = str;
    while (*(p + i) != '\0') {
        if (*(p + i) != ' ' && (i == 0 || *(p + i - 1) == ' ')) {
            words++;
        }
        i++;
    }

    printf("Total words = %d\n", words);

    return 0;
}
