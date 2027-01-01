// Swap Using Bitwise XOR: Read two distinct integers a and b and swap them using ^= without a temporary variable.
#include <stdio.h>

int main(void) {
    int a,b;
    scanf("%d%d",&a,&b);
    a^=b;
    b^=a;
    a^=b;
    printf("%d %d\n",a,b);
    return 0;
}
