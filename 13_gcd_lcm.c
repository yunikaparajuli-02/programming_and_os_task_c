// For 12 and 18, the GCD is 6 and the LCM is 36.
#include <stdio.h>

int main(void)
{
    int a, b, x, y, remainder, gcd;
    long long lcm;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Both numbers must be positive integers.\n");
        return 1;
    }

    // Use copies so the original numbers are available for the LCM.
    x = a;
    y = b;
    while (y != 0) {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    gcd = x;
    lcm = (long long)(a / gcd) * b;

    printf("GCD = %d\n", gcd);
    printf("LCM = %lld\n", lcm);
    return 0;
}
