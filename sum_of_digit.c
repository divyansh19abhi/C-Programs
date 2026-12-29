#include <stdio.h>

int sumDigits(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}

int main() {
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    printf("Sum = %d", sumDigits(n));

    return 0;
}