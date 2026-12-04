#include <stdio.h>

int main() {
    FILE *fp;
    char fname[100], ch;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    printf("Enter text file name: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') {
            lines++;
        }
        if (ch == ' ' || ch == '\t' || ch == '\n') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    if (chars > 0 && ch == EOF) {
    }

    fclose(fp);
    printf("Characters = %d\nWords = %d\nLines = %d\n", chars, words, lines);
    return 0;
}
