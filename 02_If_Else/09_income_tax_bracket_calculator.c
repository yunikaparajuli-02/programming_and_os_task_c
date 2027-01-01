// Income Tax Bracket Calculator: Read annual income and compute tax across 4 progressive income slabs using an else-if ladder.
#include <stdio.h>

int main(void) {
    // Example slabs, not official tax rates: 0-100000: 0%, next 100000: 10%, next 100000: 20%, remainder: 30%.
    double i,t;
    scanf("%lf",&i);
    if(i<0) return 1;
    if(i<=100000) t=0;
    else if(i<=200000) t=(i-100000)*.1;
    else if(i<=300000) t=10000+(i-200000)*.2;
    else t=30000+(i-300000)*.3;
    printf("Tax: %.2f\n",t);
    return 0;
}
