// Unit Converter Menu: Use switch-case to convert between: 1. km ↔ miles, 2. kg ↔ pounds, 3. C ↔ F, 4. meters ↔ feet.
#include <stdio.h>

int main(void) {
    int c,d;
    double x,r;
    puts("1. km/miles 2. kg/pounds 3. C/F 4. meters/feet");
    puts("Direction: 1 forward, 2 reverse. Enter choice direction value:");
    scanf("%d%d%lf",&c,&d,&x);
    if(d!=1&&d!=2) return 1;
    switch(c){
        case 1: r=d==1?x/1.609344:x*1.609344;
        break;
        case 2: r=d==1?x/0.45359237:x*0.45359237;
        break;
        case 3: r=d==1?x*9/5+32:(x-32)*5/9;
        break;
        case 4: r=d==1?x/0.3048:x*0.3048;
        break;
        default: return 1;
    }
    printf("%.4f\n",r);
    return 0;
}
