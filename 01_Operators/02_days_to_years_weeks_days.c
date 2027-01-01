// Days to Years, Weeks & Days: Read a total number of days (e.g., 400) and break it into years (365 days), weeks, and remaining days using / and %.
#include <stdio.h>

int main(void) {
    int d;
    scanf("%d",&d);
    printf("Years: %d, Weeks: %d, Days: %d\n",d/365,d%365/7,d%365%7);
    return 0;
}
