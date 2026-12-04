#include <stdio.h>
#include <string.h>

int main() {
    char s1[200], s2[200], copy[200], concat[400], rev[200];
    int i, len;

    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    printf("Length of s1 = %zu\n", strlen(s1));

    strcpy(copy, s1);
    printf("Copy of s1 = %s\n", copy);

    strcpy(concat, s1);
    strcat(concat, s2);
    printf("Concatenation (s1 + s2) = %s\n", concat);

    int cmp = strcmp(s1, s2);
    if (cmp == 0) printf("Comparison: s1 and s2 are equal.\n");
    else if (cmp < 0) printf("Comparison: s1 comes before s2.\n");
    else printf("Comparison: s1 comes after s2.\n");

    strcpy(rev, s1);
    len = (int)strlen(rev);
    for (i = 0; i < len / 2; i++) {
        char t = rev[i];
        rev[i] = rev[len - 1 - i];
        rev[len - 1 - i] = t;
    }
    printf("Reverse of s1 = %s\n", rev);

    return 0;
}
