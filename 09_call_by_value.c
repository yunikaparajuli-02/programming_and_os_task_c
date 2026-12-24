// With input 7, try_double prints 14 and main still prints 7.
#include <stdio.h>
#include <limits.h>

void try_double(int x)
{
    // x is a copy of the original number.
    x *= 2;
    printf("Inside try_double = %d\n", x);
}

int main(void)
{
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < INT_MIN / 2 || number > INT_MAX / 2) {
        printf("Doubling this number would exceed the int range.\n");
        return 1;
    }

    try_double(number);
    printf("Original number in main = %d\n", number);
    return 0;
}
