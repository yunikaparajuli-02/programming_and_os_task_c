// Power Without pow(): Read integer base and non-negative exp, and compute base^exp using a for loop.
#include <stdio.h>

int main(void) {
    int base,exp;
    long long result=1;
    scanf("%d%d",&base,&exp);
    if(exp<0) return 1;
    for(int i=0;i<exp;i++) result*=base;
    printf("%lld\n",result);
    return 0;
}
