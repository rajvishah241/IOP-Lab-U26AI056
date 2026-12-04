#include <stdio.h>

int main() {
    char str[300];
    int i = 0, chars = 0, words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        char c = str[i];
        if (c != '\n') {
            chars++;
        }
        if (c == ' ' || c == '\t' || c == '\n') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
        i++;
    }

    printf("Total characters = %d\nTotal words = %d\n", chars, words);
    return 0;
}
