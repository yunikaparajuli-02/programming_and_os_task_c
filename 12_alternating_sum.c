// For N = 5, the sum is 1 - 2 + 3 - 4 + 5 = 3.
#include <stdio.h>

int main(void)
{
    int n;
    long long sum = 0;

    printf("Enter N: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Enter a non-negative integer.\n");
        return 1;
    }

    // Add odd numbers and subtract even numbers.
    for (long long i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            sum += i;
        } else {
            sum -= i;
        }
    }

    printf("Sum = %lld\n", sum);
    return 0;
}
