#include <stdio.h>

int main() {
    char name[100];
    int i = 0;

    printf("Enter your name: ");
    scanf(" %[^\n]", name);

    printf("ASCII codes for \"%s\":\n", name);
    while (name[i] != '\0') {
        printf("'%c' -> %d\n", name[i], (unsigned char)name[i]);
        i++;
    }

    return 0;
}
