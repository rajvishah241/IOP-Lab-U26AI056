#include <stdio.h>

int isPalindrome(int n) {
    int original = n, reversed = 0, rem;
    if (n < 0) return 0;

    while (n > 0) {
        rem = n % 10;
        reversed = reversed * 10 + rem;
        n /= 10;
    }
    return (reversed == original);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPalindrome(num))
        printf("%d is a Palindrome.\n", num);
    else
        printf("%d is not a Palindrome.\n", num);

    return 0;
}
