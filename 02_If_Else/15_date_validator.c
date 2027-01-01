// Date Validator: Read day, month, year and verify whether the date is valid (accounting for 30/31-day months and leap-year February).
#include <stdio.h>

int main(void) {
    int d,m,y,max=31;
    scanf("%d%d%d",&d,&m,&y);
    if(m==2) max=28+(y%400==0||(y%4==0&&y%100!=0));
    else if(m==4||m==6||m==9||m==11) max=30;
    if(y>0&&m>=1&&m<=12&&d>=1&&d<=max) puts("Valid date");
    else puts("Invalid date");
    return 0;
}
