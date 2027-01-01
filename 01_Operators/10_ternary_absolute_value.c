// Ternary Absolute Value: Read an integer and compute its absolute value (|n|) in one line using ?:.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    printf("%lld\n",n<0?-(long long)n:(long long)n);
    return 0;
}
