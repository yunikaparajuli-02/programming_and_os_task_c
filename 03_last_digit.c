// For 4827, the last digit is 7 and the remaining number is 482.
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int number, lastDigit, remaining;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // abs keeps the last digit positive even for a negative number.
    lastDigit = abs(number % 10);
    remaining = number / 10;

    printf("Last digit = %d\n", lastDigit);
    printf("Without last digit = %d\n", remaining);
    return 0;
}
