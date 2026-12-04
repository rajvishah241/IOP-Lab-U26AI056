#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *p1, *p2;
    int len = 0;

    printf("Enter string: ");
    scanf(" %[^\n]", st);

    p1 = st;
    while (*p1 != '\0') {
        len++;
        p1++;
    }

    p1 = st + len - 1;
    p2 = rev;

    while (len > 0) {
        *p2 = *p1;
        p1--;
        p2++;
        len--;
    }
    *p2 = '\0';

    printf("Reversed string = %s\n", rev);

    return 0;
}
