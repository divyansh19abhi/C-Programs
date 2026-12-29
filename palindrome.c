#include <stdio.h>

int main() {
    int n, original, rev = 0, digit;

    printf("Enter number: ");
    scanf("%d", &n);

    original = n;

    if (n < 0) {
        printf("Not palindrome");
        return 0;
    }

    while (n > 0) {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    if (original == rev)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}