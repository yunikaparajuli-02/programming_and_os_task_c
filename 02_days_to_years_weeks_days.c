// 400 days gives 1 year, 5 weeks and 0 days.
#include <stdio.h>

int main(void)
{
    int total, years, weeks, days;

    printf("Enter the total days: ");
    if (scanf("%d", &total) != 1 || total < 0) {
        printf("Enter a non-negative number of days.\n");
        return 1;
    }

    years = total / 365;
    days = total % 365;
    weeks = days / 7;
    days = days % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days = %d\n", days);
    return 0;
}
