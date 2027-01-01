// Grade Remark Mapper: Read a letter grade (A, B, C, D, F, case-insensitive) and print a performance message using switch.
#include <stdio.h>

int main(void) {
    char g;
    scanf(" %c",&g);
    switch(g){
        case 'A': case 'a': puts("Excellent");
        break;
        case 'B': case 'b': puts("Very good");
        break;
        case 'C': case 'c': puts("Good");
        break;
        case 'D': case 'd': puts("Pass");
        break;
        case 'F': case 'f': puts("Fail");
        break;
        default: puts("Invalid grade");
    }
    return 0;
}
