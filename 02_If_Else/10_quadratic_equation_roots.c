// Quadratic Equation Roots: Read a, b, c (a != 0), compute the discriminant D = b*b - 4*a*c, and classify/print real distinct roots, real equal roots, or complex roots.
#include <stdio.h>
#include <math.h>

int main(void) {
    double a,b,c;
    scanf("%lf%lf%lf",&a,&b,&c);
    if(a==0) return 1;
    double d=b*b-4*a*c;
    if(d>0) printf("Real distinct: %.4f %.4f\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
    else if(d==0) printf("Real equal: %.4f\n",-b/(2*a));
    else printf("Complex: %.4f +/- %.4fi\n",-b/(2*a),sqrt(-d)/(2*fabs(a)));
    return 0;
}
