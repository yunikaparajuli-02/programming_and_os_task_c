// Digit-to-Word Printer: Read a single digit (0–9) and print its English word ("Zero" .. "Nine") using switch-case.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    switch(n){
        case 0: puts("Zero");
        break;
        case 1: puts("One");
        break;
        case 2: puts("Two");
        break;
        case 3: puts("Three");
        break;
        case 4: puts("Four");
        break;
        case 5: puts("Five");
        break;
        case 6: puts("Six");
        break;
        case 7: puts("Seven");
        break;
        case 8: puts("Eight");
        break;
        case 9: puts("Nine");
        break;
        default: puts("Invalid digit");
    }
    return 0;
}
