// 3665 seconds gives 1:1:5 (hours, minutes, seconds).
#include <stdio.h>

int main(void)
{
    int total, hours, minutes, seconds;

    printf("Enter the total seconds: ");
    if (scanf("%d", &total) != 1 || total < 0) {
        printf("Enter a non-negative number of seconds.\n");
        return 1;
    }

    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;

    printf("Time = %d:%d:%d\n", hours, minutes, seconds);
    return 0;
}
