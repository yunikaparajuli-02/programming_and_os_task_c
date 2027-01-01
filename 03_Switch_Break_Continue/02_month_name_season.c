// Month Name & Season: Read month number 1–12 and print the month name using switch-case.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    switch(n){
        case 1: puts("January");
        break;
        case 2: puts("February");
        break;
        case 3: puts("March");
        break;
        case 4: puts("April");
        break;
        case 5: puts("May");
        break;
        case 6: puts("June");
        break;
        case 7: puts("July");
        break;
        case 8: puts("August");
        break;
        case 9: puts("September");
        break;
        case 10: puts("October");
        break;
        case 11: puts("November");
        break;
        case 12: puts("December");
        break;
        default: puts("Invalid month");
        return 1;
    }
    // Example Northern Hemisphere meteorological seasons.
    switch(n){
        case 12: case 1: case 2: puts("Winter");
        break;
        case 3: case 4: case 5: puts("Spring");
        break;
        case 6: case 7: case 8: puts("Summer");
        break;
        default: puts("Autumn");
    }
    return 0;
}
