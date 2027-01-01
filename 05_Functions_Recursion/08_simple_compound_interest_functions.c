// Simple & Compound Interest Functions: Write separate functions to compute simple interest and compound interest (without <math.h> by calling your own double power(double base, int exp) helper!).
#include <stdio.h>

double power(double base,int exp){
    double result=1;
    for(int i=0;i<exp;i++) result*=base;
    return result;
}
double simple_interest(double p,double r,int t){
    return p*r*t/100;
}
double compound_interest(double p,double r,int t){
    return p*power(1+r/100,t)-p;
}

int main(void) {
    double p,r;
    int t;
    scanf("%lf%lf%d",&p,&r,&t);
    if(t<0) return 1;
    printf("Simple: %.2f\nCompound: %.2f\n",simple_interest(p,r,t),compound_interest(p,r,t));
    return 0;
}
