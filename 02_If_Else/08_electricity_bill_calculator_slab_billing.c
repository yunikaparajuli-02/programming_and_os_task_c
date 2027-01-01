// Electricity Bill Calculator (Slab Billing): Read units consumed and compute total bill with progressive tiers (e.g., first 50 units @ 0.50, next 100 @ 0.75, next 100 @ 1.20, above 250 @ 1.50) plus a 20% surcharge.
#include <stdio.h>

int main(void) {
    double u,b;
    scanf("%lf",&u);
    if(u<0) return 1;
    if(u<=50) b=u*.50;
    else if(u<=150) b=25+(u-50)*.75;
    else if(u<=250) b=100+(u-150)*1.20;
    else b=220+(u-250)*1.50;
    printf("Bill: %.2f\n",b*1.20);
    return 0;
}
