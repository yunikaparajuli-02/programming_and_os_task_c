// Product of Digits: Read a positive integer (e.g., 234) and compute the product of its digits (2 * 3 * 4 = 24) using a while loop.
#include <stdio.h>

int main(void) {
    int n,p=1;
    scanf("%d",&n);
    if(n<0) return 1;
    if(n==0) p=0;
    while(n>0){
        p*=n%10;
        n/=10;
    }
    printf("%d\n",p);
    return 0;
}
