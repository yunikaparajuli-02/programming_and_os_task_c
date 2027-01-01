// BMI Category Classifier: Read weight (kg) and height (m), calculate BMI = weight / (height * height), and categorize as Underweight, Normal, Overweight, or Obese.
#include <stdio.h>

int main(void) {
    double w,h;
    scanf("%lf%lf",&w,&h);
    if(w<=0||h<=0) return 1;
    double bmi=w/(h*h);
    printf("BMI: %.2f\n",bmi);
    if(bmi<18.5) puts("Underweight");
    else if(bmi<25) puts("Normal");
    else if(bmi<30) puts("Overweight");
    else puts("Obese");
    return 0;
}
