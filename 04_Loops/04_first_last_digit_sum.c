// First & Last Digit Sum: Read a positive integer (e.g., 7483) and find the sum of its first and last digits (7 + 3 = 10).
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d",&n);
    if(n<0) return 1;
    int last=n%10;
    while(n>=10) n/=10;
    printf("%d\n",n+last);
    return 0;
}
