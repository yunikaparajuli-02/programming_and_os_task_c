// Quadrant Finder: Read (x, y) coordinates and report whether the point lies in Quadrant I, II, III, IV, on the X-axis, on the Y-axis, or at the Origin.
#include <stdio.h>

int main(void) {
    double x,y;
    scanf("%lf%lf",&x,&y);
    if(x==0&&y==0) puts("Origin");
    else if(x==0) puts("Y-axis");
    else if(y==0) puts("X-axis");
    else if(x>0&&y>0) puts("Quadrant I");
    else if(x<0&&y>0) puts("Quadrant II");
    else if(x<0&&y<0) puts("Quadrant III");
    else puts("Quadrant IV");
    return 0;
}
