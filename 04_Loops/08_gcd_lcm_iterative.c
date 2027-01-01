// GCD & LCM (Iterative): Read two positive integers and compute their GCD (Euclid's while loop) and LCM ((a / gcd) * b).
#include <stdio.h>

int main(void) {
    int a,b;
    scanf("%d%d",&a,&b);
    if(a<=0||b<=0) return 1;
    int x=a,y=b;
    while(y!=0){
        int r=x%y;
        x=y;
        y=r;
    }
    printf("GCD: %d\nLCM: %lld\n",x,(long long)(a/x)*b);
    return 0;
}
