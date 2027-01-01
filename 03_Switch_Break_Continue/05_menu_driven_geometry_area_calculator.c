// Menu-Driven Geometry Area Calculator: Present a menu (1. Circle, 2. Rectangle, 3. Triangle, 4. Square) and use switch-case to read dimensions and compute area.
#include <stdio.h>

int main(void) {
    int choice;
    double a,b,area;
    puts("1. Circle 2. Rectangle 3. Triangle 4. Square");
    scanf("%d",&choice);
    switch(choice){
        case 1: scanf("%lf",&a);
        area=3.141592653589793*a*a;
        break;
        case 2: scanf("%lf%lf",&a,&b);
        area=a*b;
        break;
        case 3: scanf("%lf%lf",&a,&b);
        area=.5*a*b;
        break;
        case 4: scanf("%lf",&a);
        area=a*a;
        break;
        default: puts("Invalid choice");
        return 1;
    }
    printf("Area: %.2f\n",area);
    return 0;
}
