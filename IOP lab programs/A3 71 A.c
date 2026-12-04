#include <stdio.h>

int stringLength(char str[]) {
    int len = 0;
    while (str[len] != '0') {
        len++;
    }
    return len;
}

int main() {
    char line[200];
    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);

    int i = 0;
    while (line[i] != '0') {
        if (line[i] == '\n') {
            line[i] = '0';
            break;
        }
        i++;
    }

    printf("Length of string = %d\n", stringLength(line));
    return 0;
}
