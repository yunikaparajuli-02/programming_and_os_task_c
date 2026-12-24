// Input 4 -3 7 0 9 gives 11 because 0 stops the loop.
#include <stdio.h>

int main(void)
{
    int number;
    long long sum = 0;

    printf("Enter up to 10 integers (0 to stop):\n");
    for (int i = 1; i <= 10; i++) {
        int status = scanf("%d", &number);
        if (status == EOF) {
            break;
        }
        if (status != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (number < 0) {
            continue;
        }
        if (number == 0) {
            break;
        }

        sum += number;
    }

    printf("Sum of positive numbers = %lld\n", sum);
    return 0;
}
