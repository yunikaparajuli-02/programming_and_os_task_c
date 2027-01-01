// Day of the Week: Read a number 1–7 and print "Monday" through "Sunday" using switch-case with a default error message.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    switch(n){
        case 1: puts("Monday");
        break;
        case 2: puts("Tuesday");
        break;
        case 3: puts("Wednesday");
        break;
        case 4: puts("Thursday");
        break;
        case 5: puts("Friday");
        break;
        case 6: puts("Saturday");
        break;
        case 7: puts("Sunday");
        break;
        default: puts("Invalid day");
    }
    return 0;
}
