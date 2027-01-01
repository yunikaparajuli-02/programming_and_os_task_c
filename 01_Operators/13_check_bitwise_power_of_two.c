// Check Bitwise Power of Two: Read a positive unsigned integer n and determine if it is a power of 2 using (n > 0) && ((n & (n - 1)) == 0).
#include <stdio.h>

int main(void) {
    unsigned n;
    scanf("%u",&n);
    printf("%d\n",(n>0)&&((n&(n-1))==0));
    return 0;
}
