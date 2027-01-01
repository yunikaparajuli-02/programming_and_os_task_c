// Temperature Conversion Library: Write double c_to_f(double c), double f_to_c(double f), and double c_to_k(double c) and dispatch them from a switch-case menu.
#include <stdio.h>

double c_to_f(double c){
    return c*9/5+32;
}
double f_to_c(double f){
    return (f-32)*5/9;
}
double c_to_k(double c){
    return c+273.15;
}

int main(void) {
    int c;
    double t;
    puts("1. C to F 2. F to C 3. C to K");
    scanf("%d%lf",&c,&t);
    switch(c){
        case 1:printf("%.2f\n",c_to_f(t));
        break;
        case 2:printf("%.2f\n",f_to_c(t));
        break;
        case 3:printf("%.2f\n",c_to_k(t));
        break;
        default:return 1;
    }
    return 0;
}
