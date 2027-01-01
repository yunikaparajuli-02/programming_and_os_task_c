// Days in a Month (Grouped case Fall-Through): Read month 1–12 and year; use intentional fall-through (case 1: case 3: case 5: ...) to print 31, 30, or 28/29 days.
#include <stdio.h>

int main(void) {
    int m,y;
    scanf("%d%d",&m,&y);
    switch(m){
        case 1: case 3: case 5: case 7: case 8: case 10: case 12: puts("31");
        break;
        case 4: case 6: case 9: case 11: puts("30");
        break;
        case 2: printf("%d\n",28+(y%400==0||(y%4==0&&y%100!=0)));
        break;
        default: puts("Invalid month");
    }
    return 0;
}
