// For 482, print 4 8 2 using recursion.
#include <stdio.h>
#include <stdlib.h>

void print_digits_forward(int n)
{
    // Print the earlier digits before printing the last one.
    if (n >= 10 || n <= -10) {
        print_digits_forward(n / 10);
        printf(" ");
    }
    printf("%d", abs(n % 10));
}

int main(void)
{
    int number;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Digits = ");
    if (number < 0) {
        printf("- ");
    }
    print_digits_forward(number);
    printf("\n");
    return 0;
}
