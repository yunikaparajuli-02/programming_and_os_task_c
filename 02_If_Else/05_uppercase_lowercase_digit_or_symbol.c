// Uppercase, Lowercase, Digit, or Symbol: Read a single character and classify it using ASCII range comparisons ('A'..'Z', 'a'..'z', '0'..'9').
#include <stdio.h>

int main(void) {
    char c;
    scanf(" %c",&c);
    if(c>='A'&&c<='Z') puts("Uppercase");
    else if(c>='a'&&c<='z') puts("Lowercase");
    else if(c>='0'&&c<='9') puts("Digit");
    else puts("Symbol");
    return 0;
}
