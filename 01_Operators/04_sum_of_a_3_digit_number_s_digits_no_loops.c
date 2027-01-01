// Sum of a 3-Digit Number's Digits (No Loops): Read a 3-digit integer (e.g., 539) and compute the sum of its digits (5 + 3 + 9 = 17) strictly using / and %.
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    printf("%d\n",n/100+n/10%10+n%10);
    return 0;
}
