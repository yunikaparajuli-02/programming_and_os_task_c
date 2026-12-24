// 29 2 2024 is valid. 29 2 2023 is invalid.
#include <stdio.h>

int main(void)
{
    int day, month, year, maxDays, leapYear;

    printf("Enter day month year (DD MM YYYY): ");
    if (scanf("%d %d %d", &day, &month, &year) != 3) {
        printf("Enter three integers separated by spaces.\n");
        return 1;
    }

    if (year < 1 || month < 1 || month > 12 || day < 1) {
        printf("Invalid date.\n");
        return 0;
    }

    // A century year is a leap year only if it is divisible by 400.
    leapYear = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    if (month == 2) {
        if (leapYear) {
            maxDays = 29;
        } else {
            maxDays = 28;
        }
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDays = 30;
    } else {
        maxDays = 31;
    }

    if (day <= maxDays) {
        printf("Valid date.\n");
    } else {
        printf("Invalid date.\n");
    }

    return 0;
}
