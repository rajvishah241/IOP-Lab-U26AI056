#include <stdio.h>

int main() {
    FILE *fp;
    char fname[100], ch;
    int vowels = 0;

    printf("Enter file name: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
    }

    fclose(fp);
    printf("Total vowels in file = %d\n", vowels);
    return 0;
}
