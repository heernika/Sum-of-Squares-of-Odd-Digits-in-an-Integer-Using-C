#include <stdio.h>

int main() {
    int n, digit, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;   // ignore the sign

    while (n > 0) {
        digit = n % 10;
        if (digit % 2 != 0)
            sum += digit * digit;
        n /= 10;
    }

    printf("Sum of squares of odd digits: %d\n", sum);

    return 0;
}
