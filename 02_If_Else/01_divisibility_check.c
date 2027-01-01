// Divisibility Check: Check whether an integer is divisible by both 5 and 11, by only one of them, or by neither.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    if(n%5==0&&n%11==0) puts("Both");
    else if(n%5==0) puts("Only 5");
    else if(n%11==0) puts("Only 11");
    else puts("Neither");
    return 0;
}
