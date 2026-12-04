#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int left = 0, right, isPal = 1;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    right = (int)strlen(str) - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            isPal = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPal)
        printf("\"%s\" is a Palindrome.\n", str);
    else
        printf("\"%s\" is not a Palindrome.\n", str);

    return 0;
}
