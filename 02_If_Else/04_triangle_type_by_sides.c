// Triangle Type by Sides: Read three side lengths; first check if they form a valid triangle (a + b > c, etc.), then classify it as Equilateral, Isosceles, or Scalene using nested if.
#include <stdio.h>

int main(void) {
    double a,b,c;
    scanf("%lf%lf%lf",&a,&b,&c);
    if(a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a){
        if(a==b&&b==c) puts("Equilateral");
        else if(a==b||b==c||a==c) puts("Isosceles");
        else puts("Scalene");
    }
    else puts("Invalid triangle");
    return 0;
}
