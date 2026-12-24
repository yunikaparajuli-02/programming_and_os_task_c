// At 100 units, the charge is 62.50 and the total is 75.00.
#include <stdio.h>
#include <math.h>

int main(void)
{
    double units, charge, surcharge, total;

    printf("Enter the units consumed: ");
    if (scanf("%lf", &units) != 1 || !isfinite(units) || units < 0) {
        printf("Enter a non-negative number of units.\n");
        return 1;
    }

    // Only the units above each limit are charged at the higher rate.
    if (units <= 50) {
        charge = units * 0.50;
    } else if (units <= 150) {
        charge = 50 * 0.50 + (units - 50) * 0.75;
    } else if (units <= 250) {
        charge = 50 * 0.50 + 100 * 0.75 + (units - 150) * 1.20;
    } else {
        charge = 50 * 0.50 + 100 * 0.75 + 100 * 1.20
                 + (units - 250) * 1.50;
    }

    surcharge = charge * 0.20;
    total = charge + surcharge;

    printf("Energy charge = %.2f\n", charge);
    printf("Surcharge (20%%) = %.2f\n", surcharge);
    printf("Total bill = %.2f\n", total);
    return 0;
}
