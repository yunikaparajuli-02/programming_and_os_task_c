// Split 539 into 5, 3 and 9 without using a loop.
#include <stdio.h>

int main(void)
{
    int number, hundreds, tens, ones, sum;

    printf("Enter a three-digit number: ");
    if (scanf("%d", &number) != 1 || number < 100 || number > 999) {
        printf("Enter a number from 100 to 999.\n");
        return 1;
    }

    hundreds = number / 100;
    tens = (number / 10) % 10;
    ones = number % 10;
    sum = hundreds + tens + ones;

    printf("%d + %d + %d = %d\n", hundreds, tens, ones, sum);
    return 0;
}
