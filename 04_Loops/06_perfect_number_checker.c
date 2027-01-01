// Perfect Number Checker: Check whether a positive integer equals the sum of its proper divisors (e.g., 28 = 1 + 2 + 4 + 7 + 14).
#include <stdio.h>

int main(void) {
    int n,sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n/2;i++) if(n%i==0) sum+=i;
    puts(n>0&&sum==n?"Perfect":"Not perfect");
    return 0;
}
